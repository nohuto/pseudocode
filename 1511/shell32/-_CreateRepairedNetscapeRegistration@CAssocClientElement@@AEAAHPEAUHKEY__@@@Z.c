/*
 * XREFs of ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x18024EC8C
 * Callers:
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x18024EED4 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 * Callees:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180035334 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z @ 0x18024F6B4 (-_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z.c)
 */

__int64 __fastcall CAssocClientElement::_CreateRepairedNetscapeRegistration(CAssocClientElement *this, HKEY a2)
{
  unsigned int v3; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  LONG cbData[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Data[264]; // [rsp+58h] [rbp-B0h] BYREF

  v3 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Clients\\Mail\\Netscape Messenger", 0, 0x20019u, &hKey) )
  {
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\DefaultIcon", Data, cbData) )
    {
      PathParseIconLocationW(Data);
      StringCchCatW(Data, 260LL, (char *)L",-1349");
      _RegSetVolatileString(a2, L"DefaultIcon", Data);
    }
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, 0LL, Data, cbData) && !_RegSetVolatileString(a2, 0LL, Data) )
    {
      cbData[0] = 260;
      if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\shell\\open\\command", Data, cbData)
        && _ExeFromCmd(Data, 0LL, (LPWSTR *)&pv) >= 0 )
      {
        StringCchCopyW((char *)Data, 260LL, (char *)pv);
        CoTaskMemFree(pv);
        PathQuoteSpacesW(Data);
        StringCchCatW(Data, 260LL, (char *)L" -mail");
        if ( !_RegSetVolatileString(a2, L"shell\\open\\command", Data) )
          v3 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  return v3;
}
