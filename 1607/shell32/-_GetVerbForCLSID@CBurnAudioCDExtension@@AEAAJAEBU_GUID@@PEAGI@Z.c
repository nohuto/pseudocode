/*
 * XREFs of ?_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z @ 0x18027503C
 * Callers:
 *     ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x180271E38 (-_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall CBurnAudioCDExtension::_GetVerbForCLSID(
        CBurnAudioCDExtension *this,
        const struct _GUID *a2,
        unsigned __int16 *a3)
{
  HRESULT result; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszMore[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+90h] [rbp-228h] BYREF

  *a3 = 0;
  pszMore[0] = 0;
  SHStringFromGUIDW(a2, pszMore, 39LL);
  result = PathCchCombine(
             pszPathOut,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
             pszMore);
  if ( result >= 0 )
  {
    pcbData[0] = 40;
    result = SHRegGetValueFromHKCUHKLM(pszPathOut, L"verb", 0xFFFF, 0LL, a3, pcbData);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
