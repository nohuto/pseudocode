/*
 * XREFs of GetUrlTargetForItem @ 0x18041340C
 * Callers:
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x180367E34 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1802329FC (-GetString@CPropVariant@@QEBAPEBGXZ.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180412A3C (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall GetUrlTargetForItem(struct IShellItem *a1, void **a2)
{
  HRESULT FastValueForItem; // ebx
  const WCHAR *String; // rax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  pvar.vt = 0;
  FastValueForItem = _GetFastValueForItem(a1, &PKEY_Link_TargetUrl, &pvar);
  if ( FastValueForItem >= 0 )
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    FastValueForItem = SHCreateItemFromParsingName(String, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  }
  PropVariantClear(&pvar);
  return (unsigned int)FastValueForItem;
}
