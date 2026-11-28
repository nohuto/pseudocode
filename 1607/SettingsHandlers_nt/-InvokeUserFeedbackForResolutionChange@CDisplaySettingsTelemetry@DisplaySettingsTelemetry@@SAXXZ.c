/*
 * XREFs of ?InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C0048
 * Callers:
 *     ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C3640 (-SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 */

void DisplaySettingsTelemetry::CDisplaySettingsTelemetry::InvokeUserFeedbackForResolutionChange(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v0 = (const struct _TlgProvider_t *)*((_QWORD *)DisplaySettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_18037538E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
