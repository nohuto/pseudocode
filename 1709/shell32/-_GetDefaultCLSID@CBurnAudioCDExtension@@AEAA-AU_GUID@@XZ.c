/*
 * XREFs of ?_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA?AU_GUID@@XZ @ 0x1801B2704
 * Callers:
 *     ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z @ 0x1801B5578 (-_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

struct _GUID *__fastcall CBurnAudioCDExtension::_GetDefaultCLSID(
        CBurnAudioCDExtension *this,
        struct _GUID *__return_ptr retstr)
{
  DWORD v4[4]; // [rsp+30h] [rbp-78h] BYREF
  _WORD pvData[40]; // [rsp+40h] [rbp-68h] BYREF

  v4[0] = 78;
  pvData[0] = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
         &pszStart,
         0xFFFF,
         0LL,
         pvData,
         v4)
    || !(unsigned int)GUIDFromStringW(pvData, retstr) )
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}
