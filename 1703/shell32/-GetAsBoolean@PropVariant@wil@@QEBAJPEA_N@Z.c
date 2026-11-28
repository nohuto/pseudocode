/*
 * XREFs of ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18008E544
 * Callers:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18008E320 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1803C1890 (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HRESULT __fastcall wil::PropVariant::GetAsBoolean(const PROPVARIANT *this, bool *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !this->vt )
    return -2147023728;
  result = PropVariantToBoolean(this, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
