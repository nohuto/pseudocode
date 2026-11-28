/*
 * XREFs of sub_1804374B4 @ 0x1804374B4
 * Callers:
 *     sub_180431250 @ 0x180431250 (sub_180431250.c)
 *     sub_1804353C0 @ 0x1804353C0 (sub_1804353C0.c)
 *     sub_1804354B0 @ 0x1804354B0 (sub_1804354B0.c)
 *     sub_180438434 @ 0x180438434 (sub_180438434.c)
 * Callees:
 *     sub_18054B774 @ 0x18054B774 (sub_18054B774.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804374B4(IUnknown *punkSite, int a2, int a3, void **a4)
{
  int v8; // edx
  int v9; // ebx

  *a4 = 0LL;
  IUnknown_SetSite((IUnknown *)punkSite[31].__vftable, punkSite);
  v9 = sub_18054B774(punkSite[31].__vftable, v8, a3, a2);
  IUnknown_SetSite((IUnknown *)punkSite[31].__vftable, 0LL);
  if ( v9 >= 0 )
    v9 = SHCreateItemWithParent(0LL, (IShellFolder *)punkSite[31].__vftable, 0LL, &stru_1805F5EB8, a4);
  CoTaskMemFree(0LL);
  return (unsigned int)v9;
}
