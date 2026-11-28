/*
 * XREFs of ?RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180294390
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800AE490 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnDefaultBrowserChanged@@YAXPEBG0@Z @ 0x18028B77C (-OnDefaultBrowserChanged@@YAXPEBG0@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::RestoreDefaultBrowserContractRegistration(
        CApplicationAssociationRegistration *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  unsigned __int16 v3[2][39]; // [rsp+20h] [rbp-B8h] BYREF

  DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId((unsigned __int16 (*)[2][39])v3, 0LL);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
    OnDefaultBrowserChanged(v3[0], 0LL);
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
