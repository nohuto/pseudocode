/*
 * XREFs of ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180179BB8
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18017C2D0 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x180173DE8 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::CustomColorSelectionCancelled(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_18032CC00, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
