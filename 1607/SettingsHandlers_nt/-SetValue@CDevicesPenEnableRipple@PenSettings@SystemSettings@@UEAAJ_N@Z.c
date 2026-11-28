/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C64A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801C6164 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801C6ACC (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        bool a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  BOOL v5; // esi
  wil::TraceLoggingProvider *v6; // rax
  PenSettingsTelemetry *v7; // rcx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v9 = 0;
  if ( !SystemParametersInfoW(0x201Eu, 0, &v9, 0) )
    return (unsigned int)-2147467259;
  v4 = a2 ? v9 | 3 : v9 & 0xFFFFFFFC;
  v9 = v4;
  v5 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
  v6 = PenSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    PenSettingsTelemetry::Instance();
    PenSettingsTelemetry::ShowVisualEffectsSettingChanged_(v7, a2);
  }
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v3;
}
