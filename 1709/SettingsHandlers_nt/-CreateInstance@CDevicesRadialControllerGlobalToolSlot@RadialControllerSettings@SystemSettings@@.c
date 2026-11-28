/*
 * XREFs of ?CreateInstance@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@SAJPEAVCDevicesRadialControllerGlobalToolList@23@HPEAPEAV123@_N@Z @ 0x1801C3F08
 * Callers:
 *     ?DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAXXZ @ 0x1801C4420 (-DoGetValueAsyncWork@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSetti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801C3008 (--$Make@VCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 *     ?PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C59C0 (-PopulateAvailableToolList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@Syste.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801C6C68 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CreateInstance(
        HSTRING *a1,
        unsigned int a2,
        struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot **a3,
        char a4)
{
  int v8; // ebx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v9; // rbx
  HRESULT v10; // eax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  struct SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *v17; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot,>((__int64 *)&v17);
  if ( v17 )
  {
    *((_DWORD *)v17 + 62) = a2;
    *((_QWORD *)v17 + 33) = a1;
    *((_BYTE *)v17 + 257) = a4;
    v9 = v17;
    WindowsDeleteString(*((HSTRING *)v17 + 35));
    *((_QWORD *)v9 + 35) = 0LL;
    v10 = WindowsDuplicateString(a1[34], (HSTRING *)v9 + 35);
    v8 = v10;
    if ( v10 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1FC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v10);
    if ( v8 >= 0 )
    {
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::PopulateAvailableToolList(v17);
      v11 = v17;
      v12 = *((_QWORD *)v17 + 36);
      WindowsGetStringRawBuffer(*((HSTRING *)v17 + 35), 0LL);
      SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
        v13,
        a2,
        v12,
        (char *)v11 + 252,
        -2LL);
      v14 = v17;
      v17 = 0LL;
      *a3 = v14;
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v8;
}
