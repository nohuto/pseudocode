/*
 * XREFs of ?InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C38A0
 * Callers:
 *     ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C7680 (-SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 */

void DisplaySettingsTelemetry::CDisplaySettingsTelemetry::InvokeUserFeedbackForResolutionChange(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_1802B8AA6, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
