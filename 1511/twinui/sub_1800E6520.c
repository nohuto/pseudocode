/*
 * XREFs of sub_1800E6520 @ 0x1800E6520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800E6520(__int64 a1, IShellItemArray **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHCreateShellItemArrayFromIDLists(1u, (LPCITEMIDLIST *)(a1 - 24), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_180145174(retaddr, 1091LL, "shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", (unsigned int)v2);
  return v3;
}
