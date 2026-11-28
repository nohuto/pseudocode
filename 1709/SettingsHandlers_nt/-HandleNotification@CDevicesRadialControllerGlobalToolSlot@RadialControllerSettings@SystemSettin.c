/*
 * XREFs of ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801C5660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180058A90 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18006373C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1801B9810 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801B9810.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJV?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@PEAH@Z @ 0x1801C4F30 (-GetToolIdFromSettingItem@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@System.c)
 *     ?UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6B74 (-UpdateIsLastTool@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings.c)
 *     ?UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x1801C6C68 (-UpdateSelectedIndex@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::HandleNotification(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  int IsLastTool; // eax
  int Size; // eax
  int ToolIdFromSettingItem; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v13; // [rsp+68h] [rbp+38h] BYREF
  __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x2C7u,
    "HandleNotification");
  if ( *(_DWORD *)a2 != 7 )
    return;
  IsLastTool = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateIsLastTool((SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *)((char *)this - 216));
  if ( IsLastTool < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      716LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)IsLastTool);
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 9),
           &v13);
  if ( Size >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    ToolIdFromSettingItem = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                              *((_QWORD *)this + 9),
                              v13 - 1,
                              &v14);
    v7 = retaddr;
    if ( ToolIdFromSettingItem >= 0 )
    {
      v15 = v14;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      ToolIdFromSettingItem = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::GetToolIdFromSettingItem(
                                &v15,
                                &v13);
      v7 = retaddr;
      if ( ToolIdFromSettingItem >= 0 )
      {
        if ( *((_BYTE *)this + 40) )
        {
          if ( v13 == -1 )
            Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
              *((_QWORD *)this + 9),
              0,
              1);
        }
        else if ( v13 != -1 )
        {
          Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 9),
            0,
            *((_QWORD *)this + 7),
            1);
        }
        goto LABEL_16;
      }
      v8 = 724LL;
    }
    else
    {
      v8 = 721LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ToolIdFromSettingItem);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_17;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    718LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)Size);
LABEL_17:
  v13 = 0;
  v9 = *((_QWORD *)this + 9);
  WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  updated = SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::UpdateSelectedIndex(
              v10,
              *((unsigned int *)this + 8),
              v9,
              &v13,
              -2LL);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      744LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)updated);
  if ( *((_DWORD *)this + 9) != v13 )
  {
    *((_DWORD *)this + 9) = v13;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *)((char *)this - 216),
      L"Value");
  }
}
