/*
 * XREFs of TxfFindCachedHandleInTree @ 0x1C01EEAEC
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01EEC8C (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfFindCachedHandleInTree(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        BOOLEAN *a7)
{
  _RTL_AVL_TABLE *PoolWithTag; // rax
  __int64 v11; // rax
  PRTL_AVL_TABLE v12; // rax

  if ( !a2[27] )
  {
    PoolWithTag = (_RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x70uLL, 0x54485854u);
    a2[27] = PoolWithTag;
    RtlInitializeGenericTableAvl(
      PoolWithTag,
      (PRTL_AVL_COMPARE_ROUTINE)TxfCompareCachedHandles,
      (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateCachedHandle,
      (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
      a2);
  }
  v11 = *a3;
  a6[1] = 0LL;
  *a6 = v11;
  *((_WORD *)a6 + 12) = 128;
  *((_WORD *)a6 + 13) = a5;
  a6[4] = a4;
  LODWORD(a2[27][1].BalancedRoot.Parent) = 2 * a5 - 10;
  v12 = a2[27];
  if ( SLODWORD(v12[1].BalancedRoot.Parent) < 0 )
    LODWORD(v12[1].BalancedRoot.Parent) = 0;
  return RtlInsertElementGenericTableAvl(a2[27], a6, 0x28u, a7);
}
