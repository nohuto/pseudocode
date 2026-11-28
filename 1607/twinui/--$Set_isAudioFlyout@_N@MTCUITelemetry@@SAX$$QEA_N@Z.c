/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x180566BDC
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180568078 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 */

struct MTCUITelemetry *__fastcall MTCUITelemetry::Set_isAudioFlyout<bool>(char *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  struct MTCUITelemetry *result; // rax
  char v4; // bl

  v2 = MTCUITelemetry::Instance();
  result = (struct MTCUITelemetry *)wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    result = MTCUITelemetry::Instance();
    *((_BYTE *)result + 104) = v4;
  }
  return result;
}
