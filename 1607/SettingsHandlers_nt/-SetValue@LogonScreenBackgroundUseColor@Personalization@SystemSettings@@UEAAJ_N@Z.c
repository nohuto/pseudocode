/*
 * XREFs of ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180191210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18018FA38 (--$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18027C120 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::SetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        char a2)
{
  int v3; // ebx
  bool v5; // [rsp+60h] [rbp+18h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v3 = CoCreateInstanceAsSystem(&CLSID_ImageSanitizationBroker, &GUID_06765610_54ea_4db8_a9c6_0d0f8d1e73d4, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, bool, int))(*(_QWORD *)v6 + 48LL))(
           v6,
           L"LockScreen",
           L"HideLogonBackgroundImage",
           a2 == 0,
           1);
    v5 = a2 == 0;
    PersonalizeSettingsTelemetry::LogonBackgroundImageIsDisabled<bool>((__int64)&v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
