/*
 * XREFs of AssocGetDetailsOfPropKey @ 0x180250090
 * Callers:
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18025010C (AssocGetDetailsOfPropKeyEx.c)
 *     StealVariantFromPropVariant @ 0x1805608EC (StealVariantFromPropVariant.c)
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
    DetailsOfPropKey = StealVariantFromPropVariant(&pvar);
    PropVariantClear(&pvar);
    if ( pfFoundPropKey )
      *pfFoundPropKey = 1;
  }
  return DetailsOfPropKey;
}
