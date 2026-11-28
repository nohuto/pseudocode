/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C010E7D8
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx

  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v14 = *(_QWORD *)(v11 + 168);
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a3, 0);
    v14 = v12;
    if ( v12 )
      v10 = *(_QWORD *)(v12 + 104) != 0LL;
  }
  if ( v14 )
  {
    if ( !*(_QWORD *)(v14 + 104) )
      NtfsAddPagingIoToFcb(a1, v14, 0);
    *(_QWORD *)(a2 + 1952) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
      *(_DWORD *)(a2 + 4) |= 0x200000u;
    NtfsSetupUsnJournal(a1, a2, v14, a4, a5);
  }
  if ( v10 )
    NtfsReleasePagingResourcePriv(v13, v14);
  if ( v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
}
