/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180316D9C
 * Callers:
 *     _lambda_b311521e651b9c684697f1d21c48f00a_::operator() @ 0x180316B10 (_lambda_b311521e651b9c684697f1d21c48f00a_--operator().c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x180089F20 (SHChangeNotifyRegisterThread.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x180317590 (SHOpenPropSheetW.c)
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
