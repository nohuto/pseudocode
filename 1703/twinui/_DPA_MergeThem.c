/*
 * XREFs of _DPA_MergeThem @ 0x1804B7794
 * Callers:
 *     _DPA_MergeSort2 @ 0x18003D4D0 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DPA_MergeThem(SORTPARAMS *psp, int iFirst, int cItems)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  void **v6; // r12
  int v7; // r13d
  int v8; // ebx
  void **v9; // rdi
  __int64 v10; // rbp
  void *v11; // rcx
  void *v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h]

  v4 = cItems;
  v5 = cItems / 2;
  v6 = &psp->pp[iFirst];
  memcpy_0(psp->ppT, v6, 8 * v5);
  v7 = 0;
  v13 = v5;
  v8 = 0;
  v9 = v6;
  v10 = 0LL;
  do
  {
    while ( 1 )
    {
      ++v8;
      if ( psp->pfnCmp(psp->ppT[v10], v6[v5], psp->lParam) > 0 )
        break;
      ++v7;
      v11 = psp->ppT[v10++];
      *v9++ = v11;
      if ( v10 == v13 )
        return;
    }
    v12 = v6[v5++];
    *v9++ = v12;
  }
  while ( v5 != v4 );
  memcpy_0(&v6[v8], &psp->ppT[v7], 8LL * ((int)v4 - v8));
}
