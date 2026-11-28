/*
 * XREFs of ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934
 * Callers:
 *     ?SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CAAF0 (-SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@UISettingsAppNotification@DataModel@SystemSettings@@U?$InterfaceList@UISettingItem2@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004CF70 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18004CF70.c)
 *     ??$QueueTaskWithDelay@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@Z @ 0x1800C8E10 (--$QueueTaskWithDelay@V_lambda_60f6031f8def5a6cee1fc7b761b8de0d_@@@ComTaskPool@Internal@Windows@.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800CA534 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalAddRef@?$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D5A04 (-InternalAddRef@-$ComPtr@VDisplayScalingOverride@DataModel@SystemSettings@@@WRL@Microsoft@@IEBAX.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::DisplayBrightness::RecordBrightnessChangedTelemetryPoint(
        SystemSettings::DataModel::DisplayBrightness *this,
        int a2)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // di
  __int64 v9; // rcx
  SystemSettings::DataModel::DisplayBrightness *v10; // [rsp+28h] [rbp-20h] BYREF
  SystemSettings::DataModel::DisplayBrightness *v11; // [rsp+30h] [rbp-18h] BYREF
  SystemSettings::DataModel::DisplayBrightness *v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    *((_DWORD *)this + 106) = a2;
    if ( !*((_BYTE *)this + 416) )
    {
      *((_BYTE *)this + 416) = 1;
      *((_DWORD *)this + 105) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
      v12 = this;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayScalingOverride>::InternalAddRef(&v12);
      v10 = this;
      v11 = this;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::DisplayScalingOverride>::InternalAddRef(&v11);
      v8 = (int)Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_60f6031f8def5a6cee1fc7b761b8de0d_>(
                  v6,
                  v5,
                  v7,
                  (__int64)&v10) < 0;
      v9 = (__int64)v11;
      if ( v11 )
      {
        v11 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v9);
      }
      if ( v8 )
        *((_BYTE *)this + 416) = 0;
      v12 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((__int64)this);
    }
  }
}
