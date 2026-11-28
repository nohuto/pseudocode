/*
 * XREFs of ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803F85F0
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800AE490 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultBrowserCommand(PWSTR *ppszApplication)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  LPVOID pv; // [rsp+30h] [rbp-4E8h] BYREF
  unsigned __int16 v5[2][39]; // [rsp+40h] [rbp-4D8h] BYREF
  unsigned __int16 v6[264]; // [rsp+E0h] [rbp-438h] BYREF
  WCHAR pszCmdTemplate[264]; // [rsp+2F0h] [rbp-228h] BYREF

  *ppszApplication = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                    (unsigned __int16 (*)[2][39])v5,
                                    (unsigned __int16 **)&pv);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    DefaultBrowserProgIdsAndAppId = StringCchPrintfW(v6, 260LL, L"%s\\Shell\\Open\\Command", v5);
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      DefaultBrowserProgIdsAndAppId = SHRegGetStringExW(HKEY_CLASSES_ROOT, v6, 0LL, 2u, pszCmdTemplate, 0x104u);
      if ( DefaultBrowserProgIdsAndAppId >= 0 )
        DefaultBrowserProgIdsAndAppId = SHEvaluateSystemCommandTemplate(pszCmdTemplate, ppszApplication, 0LL, 0LL);
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
