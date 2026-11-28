/*
 * XREFs of NtfsDeallocateRecordsComplete @ 0x1C00BFCEC
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsDeallocateRecordsComplete(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  v2 = (_QWORD *)(a1 + 128);
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    v4 = v3[2];
    v5 = v3 - 2;
    NtfsAcquireExclusiveScbEx(a1, v4, 1);
    v7 = *v5;
    v8 = (_QWORD *)v5[1];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = v5[4];
    v10 = *(_DWORD *)(v9 + 596);
    if ( *(_DWORD *)(v9 + 592) > v10 )
      *(_DWORD *)(v9 + 592) = v10;
    *(_DWORD *)(v5[4] + 596LL) = -1;
    NtfsReleaseFcb(a1, *(_QWORD *)(v5[4] + 168LL), v6);
    v11 = v5[2];
    v12 = (_QWORD *)v5[3];
    if ( *(_QWORD **)(v11 + 8) != v5 + 2 || (_QWORD *)*v12 != v5 + 2 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    if ( *((_DWORD *)v5 + 10) == 32 )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v5);
    else
      ExFreePoolWithTag(v5, 0);
  }
}
