/*
 * XREFs of ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180244230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x1802418AC (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x180242B60 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?NotifyAppToolsChanged@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x18026C524 (-NotifyAppToolsChanged@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXX.c)
 *     ?NotifyPreview@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x18026C904 (-NotifyPreview@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x18026E584 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::SetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int ToolIdFromSettingItem; // eax
  __int64 v9; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  const unsigned __int16 *v12; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v14; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v15; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v16; // rax
  int v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v22; // [rsp+78h] [rbp+28h] BYREF

  v20[1] = -2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v19);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 930LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      return v6;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 96LL))(v19, &v22);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 932LL;
      goto LABEL_6;
    }
    *((_DWORD *)this + 59) = v22;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ToolIdFromSettingItem = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)this + 34),
                              v22,
                              &v18);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 937LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_18;
    }
    v20[2] = (__int64)v20;
    v20[0] = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              v20,
                              &v17);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 941LL;
      goto LABEL_17;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                              Instance,
                              StringRawBuffer,
                              *((_DWORD *)this + 58),
                              v17);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 943LL;
      goto LABEL_17;
    }
    v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
                              v12,
                              *((_DWORD *)this + 58));
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 944LL;
      goto LABEL_17;
    }
    v14 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v14);
    v15 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyAppToolsChanged(v15);
    v16 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::NotifyPreview(v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return 0LL;
}
