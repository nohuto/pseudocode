/*
 * XREFs of sub_1800E6B80 @ 0x1800E6B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E6B80(__int64 a1, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  LPITEMIDLIST v4; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( !a2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    v2 = -2147024809;
    goto LABEL_6;
  }
  v4 = ILClone(a2);
  *(_QWORD *)(a1 + 56) = v4;
  if ( !v4 )
  {
    v2 = -2147024882;
LABEL_6:
    sub_180145174(retaddr, 629LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v2);
  }
  return v2;
}
