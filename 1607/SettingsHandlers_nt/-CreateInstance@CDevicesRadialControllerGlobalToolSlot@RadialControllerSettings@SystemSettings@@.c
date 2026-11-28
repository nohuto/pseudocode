/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x18024157C
 * Callers:
 *     ?GetSettingsCollection@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180242A30 (-GetSettingsCollection@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x180240470 (--$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@Detail.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1802437D0 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1802445E0 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CreateInstance(
        HSTRING *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a3,
        char a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v10; // rbx
  HRESULT v11; // eax
  unsigned __int16 *StringRawBuffer; // rax
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v16; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot>((__int64 *)&v16);
  if ( v16 )
  {
    *((_DWORD *)v16 + 58) = a2;
    *((_QWORD *)v16 + 31) = a1;
    *((_BYTE *)v16 + 241) = a4;
    v10 = v16;
    WindowsDeleteString(*((HSTRING *)v16 + 33));
    *((_QWORD *)v10 + 33) = 0LL;
    v11 = WindowsDuplicateString(a1[31], (HSTRING *)v10 + 33);
    v8 = v11;
    if ( v11 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x331,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v11);
    if ( v8 >= 0 )
    {
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v16);
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)v16 + 33), 0LL);
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(StringRawBuffer);
      v13 = v16;
      v16 = 0LL;
      *a3 = v13;
      v8 = 0;
      goto LABEL_10;
    }
    v9 = 868LL;
  }
  else
  {
    v8 = -2147024882;
    v9 = 863LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v8;
}
