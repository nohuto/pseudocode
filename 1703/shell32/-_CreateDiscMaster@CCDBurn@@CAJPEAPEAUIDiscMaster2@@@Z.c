/*
 * XREFs of ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180024AF8
 * Callers:
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x180024A8C (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A9F1C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AE590 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801B11D0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1801B1F2C (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B6DC0 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::_CreateDiscMaster(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, ppv);
}
