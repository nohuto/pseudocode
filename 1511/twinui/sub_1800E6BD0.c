/*
 * XREFs of sub_1800E6BD0 @ 0x1800E6BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E6BD0(__int64 a1, LPITEMIDLIST *a2)
{
  const ITEMIDLIST *v2; // rcx
  LPITEMIDLIST v4; // rax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(const ITEMIDLIST **)(a1 + 56);
  if ( v2 )
  {
    v4 = ILClone(v2);
    *a2 = v4;
    v5 = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    v5 = 1;
  }
  if ( (v5 & 0x80000000) != 0 )
    sub_180145174(retaddr, 646LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v5);
  return v5;
}
