/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x1801D57C0
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180191BA0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800ADC0C (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C1C60 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 */

_BOOL8 __fastcall IDListsDifferOnlyByFilterOrStack(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v5; // r14
  BOOL v6; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = ILIsHiddenEqual((unsigned __int16 *)a1, (unsigned __int16 *)a2, -4, a4);
  if ( v6 )
  {
    GetNonFilteredRoot(v5, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    GetNonFilteredRoot(v4, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
    if ( pidl2 )
      v4 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl2;
    if ( pidl1 )
      v5 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl1;
    v6 = ILIsEqual((LPCITEMIDLIST)v5, (LPCITEMIDLIST)v4);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1);
  }
  return v6;
}
