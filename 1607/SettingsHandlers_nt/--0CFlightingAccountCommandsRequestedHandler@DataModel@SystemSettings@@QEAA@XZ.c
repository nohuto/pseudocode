/*
 * XREFs of ??0CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF328
 * Callers:
 *     ??$MakeAndInitialize@VCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@V123@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEBQEAUHWND__@@@Z @ 0x1801DEF40 (--$MakeAndInitialize@VCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@V123@A.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *__fastcall SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::CFlightingAccountCommandsRequestedHandler(
        SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *this)
{
  SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *result; // rax

  *(_QWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
