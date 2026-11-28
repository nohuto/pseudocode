/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x18002AC68
 * Callers:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x1800147A0 (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Taskbar::TaskbarSettingsSingleton::_TaskbarSettingsSingleton_::_1_::dtor$1 @ 0x1800147F6 (_SystemSettings--Taskbar--TaskbarSettingsSingleton--_TaskbarSettingsSingleton_--_1_--dtor$1.c)
 *     _Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ptr64__Windows::Internal::GitPtr_2_::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180056429 (_Windows--Internal--Details--GitInvokeHelper_Windows--Foundation--Collections--VectorChangedEven.c)
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B11B0 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Taskbar::TaskbarSettingsSingleton::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801B1224 (_SystemSettings--Taskbar--TaskbarSettingsSingleton--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 52) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 40));
}
