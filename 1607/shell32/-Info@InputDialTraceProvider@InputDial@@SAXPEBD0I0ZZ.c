/*
 * XREFs of ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18006F608
 * Callers:
 *     ?TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18006EF4C (-TearDown@RadialControllerObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x18006F498 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x18006F890 (-s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QU.c)
 * Callees:
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18006F668 (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18006F798 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 */

void InputDial::InputDialTraceProvider::Info(const char *a1, const char *a2, unsigned int a3, const char *a4, ...)
{
  wil::TraceLoggingProvider *v7; // rax
  InputDial::InputDialTraceProvider *v8; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = InputDial::InputDialTraceProvider::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    InputDial::InputDialTraceProvider::Instance();
    InputDial::InputDialTraceProvider::InfoV_(v8, a1, a2, a3, a4, va);
  }
}
