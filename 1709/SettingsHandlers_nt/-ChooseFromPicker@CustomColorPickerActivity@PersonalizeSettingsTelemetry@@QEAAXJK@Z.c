/*
 * XREFs of ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z @ 0x18014FC2C
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180151C40 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18014AB64 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this,
        int a2,
        int a3)
{
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]
  int v15; // [rsp+A8h] [rbp+10h] BYREF

  v15 = a2;
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<PersonalizeSettingsLogging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0x400000000000uLL) )
    {
      v11 = 0;
      v14 = 0;
      v9 = &v15;
      v12 = &v7;
      v10 = 4;
      v7 = a3;
      v13 = 4;
      TlgWrite(v6, &unk_1802FA439, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
