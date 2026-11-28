/*
 * XREFs of NtfsDeallocateRecordsComplete @ 0x1C00F5DCC
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 */

void __fastcall NtfsDeallocateRecordsComplete(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  _QWORD *v11; // rax

  v2 = a1 + 16;
  while ( 1 )
  {
    v3 = (_QWORD *)*v2;
    if ( (_QWORD *)*v2 == v2 )
      break;
    v4 = v3[2];
    v5 = v3 - 2;
    NtfsAcquireExclusiveScbEx(a1, v4, 1);
    v6 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v7 = (_QWORD *)v5[1], (_QWORD *)*v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    v8 = v5[4];
    v9 = *(_DWORD *)(v8 + 604);
    if ( *(_DWORD *)(v8 + 600) > v9 )
      *(_DWORD *)(v8 + 600) = v9;
    *(_DWORD *)(v5[4] + 604LL) = -1;
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5[4] + 168LL));
    v10 = v5[2];
    if ( *(_QWORD **)(v10 + 8) != v5 + 2 || (v11 = (_QWORD *)v5[3], (_QWORD *)*v11 != v5 + 2) )
      __fastfail(3u);
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    if ( *((_DWORD *)v5 + 10) == 32 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v5);
    else
      ExFreePoolWithTag(v5, 0);
  }
}
