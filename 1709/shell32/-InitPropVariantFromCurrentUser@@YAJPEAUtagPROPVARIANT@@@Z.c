/*
 * XREFs of ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1800ECE1C
 * Callers:
 *     ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800EB098 (-GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     SHGetUserDisplayName @ 0x1800ECE90 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

HRESULT __fastcall InitPropVariantFromCurrentUser(PROPVARIANT *ppropvar)
{
  HRESULT result; // eax
  ULONG nSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize[0] = 260;
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  result = SHGetUserDisplayName(psz, nSize);
  if ( result >= 0 )
    return InitPropVariantFromStringAsVector(psz, ppropvar);
  return result;
}
