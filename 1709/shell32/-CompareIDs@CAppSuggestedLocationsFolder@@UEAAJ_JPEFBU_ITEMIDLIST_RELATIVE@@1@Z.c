/*
 * XREFs of ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180338840
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180294054 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180338E14 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v7; // bx
  int v9; // edi
  PROPVARIANT propvar2; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-28h] BYREF

  memset(&propvar1, 0, sizeof(propvar1));
  HIBYTE(v7) = 0;
  v9 = 0;
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a3, &PKEY_Order, &propvar1) < 0 )
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  memset(&propvar2, 0, sizeof(propvar2));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a4, &PKEY_Order, &propvar2) >= 0 )
  {
    v9 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
    PropVariantClear(&propvar2);
  }
  PropVariantClear(&propvar1);
  if ( !v9 )
    return CompareIDsImpl((struct IShellFolder2 *)(this & -(__int64)(this != 40)), a2, a3, a4);
  if ( v9 >= 0 )
    LOBYTE(v7) = v9 > 0;
  else
    return (unsigned __int16)-1;
  return v7;
}
