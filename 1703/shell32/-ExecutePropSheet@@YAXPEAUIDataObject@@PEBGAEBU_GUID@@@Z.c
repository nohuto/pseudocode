/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18026BAD4
 * Callers:
 *     _lambda_6ca116f2dbb13588ebc8d94fa515f4ec_::operator() @ 0x18026B728 (_lambda_6ca116f2dbb13588ebc8d94fa515f4ec_--operator().c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x180099D00 (SHChangeNotifyRegisterThread.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 */

void __fastcall ExecutePropSheet(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  ULONG_PTR Cookie; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)pdtobj, &ShellTask_PropSheet_PropSheetThread_Start);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &ShellTask_PropSheet_PropSheetThread_Stop);
}
