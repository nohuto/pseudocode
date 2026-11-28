/*
 * XREFs of ?SetValue@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C62F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6038 (-IgnoreTouchInputWithPen_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C6164 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenArbitrationType::SetValue(
        SystemSettings::PenSettings::CDevicesPenArbitrationType *this,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  BOOL v4; // esi
  wil::TraceLoggingProvider *v5; // rax
  PenSettingsTelemetry *v6; // rcx
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !SystemParametersInfoW(0x2020u, 0, &pvParam, 0) )
    return (unsigned int)-2147467259;
  pvParam = a2 != 0 ? 1 : 3;
  v4 = SystemParametersInfoW(0x2021u, 0, (PVOID)pvParam, 3u);
  v5 = PenSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    PenSettingsTelemetry::Instance();
    PenSettingsTelemetry::IgnoreTouchInputWithPen_(v6, a2);
  }
  if ( !v4 )
    return (unsigned int)-2147467259;
  return v3;
}
