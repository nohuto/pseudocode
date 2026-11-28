/*
 * XREFs of ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x1801A18B8
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A19A8 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x180173E7C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::ThemeDownloadedAndApplied(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<ThemeSettingsLogging>::get(
                                                    a1,
                                                    (void (__cdecl *)())lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
      TlgWrite(v2, &unk_180330590, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
