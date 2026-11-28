/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C0120350
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeUsnJournal(_QWORD *a1, __int64 a2, int a3, int a4, __m128i *a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  bool v15; // [rsp+50h] [rbp-48h]
  char v16; // [rsp+51h] [rbp-47h]
  __int64 v17; // [rsp+58h] [rbp-40h]

  v9 = 0;
  v16 = 0;
  v10 = 0;
  v15 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v14 = *(_QWORD *)(v11 + 168);
    v17 = v14;
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v16 = 1;
    v12 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 1, 0, a3, 0);
    v14 = v12;
    v17 = v12;
    if ( v12 )
    {
      v10 = *(_QWORD *)(v12 + 104) != 0LL;
      v15 = v10;
    }
  }
  if ( v14 )
  {
    if ( !*(_QWORD *)(v14 + 104) )
      NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
    *(_QWORD *)(a2 + 1960) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200000u);
      v14 = v17;
      v9 = v16;
      v10 = v15;
    }
    NtfsSetupUsnJournal(a1, a2, v14, a3, a4, a5);
  }
  if ( v10 )
    NtfsReleasePagingResourcePriv(v13, v14);
  if ( v9 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
}
