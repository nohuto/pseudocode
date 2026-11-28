/*
 * XREFs of ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C66B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x1801C41F0 (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x1801C4F30 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x1801CDFEC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_1801CDFEC.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D5894 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801D6AC8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801D6B78 (-SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 */

// Hidden C++ exception states: #wind=2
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
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v15; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v16; // rax
  int *v17; // [rsp+20h] [rbp-60h] BYREF
  int *v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+38h] [rbp-48h] BYREF
  int v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 v22; // [rsp+48h] [rbp-38h]
  __int128 v23; // [rsp+58h] [rbp-28h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  char v25; // [rsp+70h] [rbp-10h]
  int v26; // [rsp+74h] [rbp-Ch]
  __int64 v27; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  unsigned int v29; // [rsp+A8h] [rbp+28h] BYREF

  v27 = -2LL;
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
      v7 = 633LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      return v6;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 96LL))(v19, &v29);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 635LL;
      goto LABEL_6;
    }
    *((_DWORD *)this + 63) = v29;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    ToolIdFromSettingItem = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)this + 36),
                              v29,
                              (__int64 *)&v18);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 640LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ToolIdFromSettingItem);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_16;
    }
    v17 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                              (__int64 *)&v17,
                              &v20);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 644LL;
      goto LABEL_15;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 35), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
                              Instance,
                              StringRawBuffer,
                              *((_DWORD *)this + 62),
                              v20);
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 646LL;
      goto LABEL_15;
    }
    v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 35), 0LL);
    ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::DeDupeList(
                              v12,
                              *((_DWORD *)this + 62));
    v6 = ToolIdFromSettingItem;
    if ( ToolIdFromSettingItem < 0 )
    {
      v9 = 647LL;
      goto LABEL_15;
    }
    v14 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v14);
    v15 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v26 = 0;
    v21 = 7;
    v17 = &v21;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
      v15,
      &v17);
    v16 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v26 = 0;
    v21 = 6;
    v17 = &v21;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
      v16,
      &v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return 0LL;
}
