/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64__SystemSettings::NotificationsDataModel::CTraySettingsSingleton_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64__::_2_::ComObject::ComObject @ 0x1800EB0BC
 * Callers:
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z@Z @ 0x1800EA794 (--$Callback@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64__SystemSettings::NotificationsDataModel::CTraySettingsSingleton_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64__::_2_::ComObject::ComObject(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &`Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>'::`2'::ComObject::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 24) = a3;
  return result;
}
