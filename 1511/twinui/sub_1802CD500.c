/*
 * XREFs of sub_1802CD500 @ 0x1802CD500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802CD500(__int64 a1, void **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 24), &stru_1805F5EB8, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_180145174((int)retaddr, 1071, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v2);
  return v3;
}
