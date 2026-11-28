/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x1801FA5E0
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801F9F84 (-StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x1801FA658 (AssocGetDetailsOfPropKeyEx.c)
 */

HRESULT __stdcall AssocGetDetailsOfPropKey(
        IShellFolder *psf,
        LPCITEMIDLIST pidl,
        const PROPERTYKEY *pkey,
        VARIANT *pv,
        BOOL *pfFoundPropKey)
{
  HRESULT DetailsOfPropKey; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  if ( pfFoundPropKey )
    *pfFoundPropKey = 0;
  DetailsOfPropKey = AssocGetDetailsOfPropKeyEx(psf, pidl, pkey, &pvar);
  if ( DetailsOfPropKey >= 0 )
  {
    DetailsOfPropKey = StealVariantFromPropVariant(&pvar, pv);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return DetailsOfPropKey;
}
