/*
 * XREFs of _DSA_MergeSort2 @ 0x1804B7C28
 * Callers:
 *     _DSA_MergeSort2 @ 0x1804B7C28 (_DSA_MergeSort2.c)
 *     _DSA_MergeSort @ 0x1804B7D2C (_DSA_MergeSort.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _DSA_MergeSort2 @ 0x1804B7C28 (_DSA_MergeSort2.c)
 *     _DSA_MergeThem @ 0x1804B7DAC (_DSA_MergeThem.c)
 */

void __fastcall DSA_MergeSort2(DSA_SORTPARAMS *psp, int iFirst, int cItems)
{
  int v6; // ebx
  int v7; // ebx

  if ( cItems != 1 )
  {
    if ( cItems == 2 )
    {
      v7 = iFirst + 1;
      if ( psp->pfnCmp(
             (char *)psp->rgItems + iFirst * psp->cbItem,
             (char *)psp->rgItems + (iFirst + 1) * psp->cbItem,
             psp->lParam) > 0 )
      {
        memcpy_0(psp->rgTemp, (char *)psp->rgItems + iFirst * psp->cbItem, psp->cbItem);
        memmove((char *)psp->rgItems + iFirst * psp->cbItem, (char *)psp->rgItems + v7 * psp->cbItem, psp->cbItem);
        memcpy_0((char *)psp->rgItems + v7 * psp->cbItem, psp->rgTemp, psp->cbItem);
      }
    }
    else
    {
      v6 = cItems / 2;
      DSA_MergeSort2(psp, iFirst, cItems / 2);
      DSA_MergeSort2(psp, v6 + iFirst, cItems - v6);
      DSA_MergeThem(psp, iFirst, cItems);
    }
  }
}
