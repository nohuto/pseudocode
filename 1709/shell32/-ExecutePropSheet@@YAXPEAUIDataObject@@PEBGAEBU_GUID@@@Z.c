/*
 * XREFs of ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x180268184
 * Callers:
 *     _lambda_e83acd13fed901c80e345ba4c66355e6_::operator() @ 0x180267F20 (_lambda_e83acd13fed901c80e345ba4c66355e6_--operator().c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x18002D280 (SHChangeNotifyRegisterThread.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x1802686D0 (SHOpenPropSheetW.c)
 */

void __fastcall ExecutePropSheet(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  ULONG_PTR Cookie; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)pdtobj, (__int64)&ShellTask_PropSheet_PropSheetThread_Start);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&ShellTask_PropSheet_PropSheetThread_Stop);
}
