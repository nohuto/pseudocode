/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C0120A08
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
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
    v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a3, 0);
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
      NtfsAddPagingIoToFcb(a1, v14, 0);
    *(_QWORD *)(a2 + 2008) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200000u);
      v14 = v17;
      v9 = v16;
      v10 = v15;
    }
    NtfsSetupUsnJournal(a1, a2, a4, a5);
  }
  if ( v10 )
  {
    if ( *(_WORD *)v14 != 1794 )
      v14 = *(_QWORD *)(v14 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 104));
  }
  if ( v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v13);
}
