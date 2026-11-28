/*
 * XREFs of NtfsDeallocateRecordsComplete @ 0x1C00FD600
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 */

void __fastcall NtfsDeallocateRecordsComplete(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax
  unsigned int v7; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // rax

  v2 = a1 + 16;
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = (_QWORD *)(*v2 - 16LL);
    NtfsAcquireExclusiveScbEx(a1, v3[4], 1);
    v4 = *v3;
    v5 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v5 != v3 )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    v6 = v3[4];
    v7 = *(_DWORD *)(v6 + 596);
    if ( *(_DWORD *)(v6 + 592) > v7 )
      *(_DWORD *)(v6 + 592) = v7;
    *(_DWORD *)(v3[4] + 596LL) = -1;
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v3[4] + 168LL));
    v8 = v3[2];
    v9 = (_QWORD *)v3[3];
    if ( *(_QWORD **)(v8 + 8) != v3 + 2 || (_QWORD *)*v9 != v3 + 2 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    if ( *((_DWORD *)v3 + 10) == 32 )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v3);
    else
      ExFreePoolWithTag(v3, 0);
  }
}
