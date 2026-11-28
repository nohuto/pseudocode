/*
 * XREFs of _DSA_MergeThem @ 0x1804B7DAC
 * Callers:
 *     _DSA_MergeSort2 @ 0x1804B7C28 (_DSA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DSA_MergeThem(DSA_SORTPARAMS *psp, int iFirst, int cItems)
{
  int cbItem; // r9d
  int v6; // r12d
  char *v7; // rbp
  int v8; // r14d
  int v9; // r15d
  int v10; // edi
  int v11; // eax
  int v12; // ecx

  cbItem = psp->cbItem;
  v6 = cItems / 2;
  v7 = (char *)psp->rgItems + iFirst * cbItem;
  memcpy_0(psp->rgTemp, v7, cItems / 2 * cbItem);
  v8 = 0;
  v9 = v6;
  v10 = 0;
  do
  {
    while ( 1 )
    {
      v11 = psp->pfnCmp((char *)psp->rgTemp + v8 * psp->cbItem, &v7[v9 * psp->cbItem], psp->lParam);
      v12 = psp->cbItem;
      if ( v11 > 0 )
        break;
      memcpy_0(&v7[v10 * v12], (char *)psp->rgTemp + v8 * v12, v12);
      ++v10;
      if ( ++v8 == v6 )
        return;
    }
    memmove(&v7[v10 * v12], &v7[v9 * v12], v12);
    ++v10;
    ++v9;
  }
  while ( v9 != cItems );
  memcpy_0(&v7[v10 * psp->cbItem], (char *)psp->rgTemp + v8 * psp->cbItem, psp->cbItem * (cItems - v10));
}
