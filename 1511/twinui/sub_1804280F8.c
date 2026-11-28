/*
 * XREFs of sub_1804280F8 @ 0x1804280F8
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 *     sub_180426360 @ 0x180426360 (sub_180426360.c)
 *     sub_1804281D8 @ 0x1804281D8 (sub_1804281D8.c)
 * Callees:
 *     sub_1800417BC @ 0x1800417BC (sub_1800417BC.c)
 *     sub_1804270DC @ 0x1804270DC (sub_1804270DC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804280F8(const ITEMIDLIST *a1, __int64 a2, const IID *a3, void **a4)
{
  int v6; // ebx
  ITEMIDLIST *v7; // rcx
  PROPVARIANT pvar; // [rsp+28h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+8h] BYREF

  pidl = a1;
  memset(&pvar, 0, sizeof(pvar));
  v6 = sub_1804270DC(a2, (__int64)&xmmword_1806B3350, &pvar);
  if ( v6 >= 0 )
  {
    pidl = 0LL;
    v6 = sub_1800417BC(&pvar.vt, (LPITEMIDLIST *)&pidl);
    if ( v6 >= 0 )
      v6 = SHCreateItemFromIDList(pidl, a3, a4);
    v7 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v7);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
