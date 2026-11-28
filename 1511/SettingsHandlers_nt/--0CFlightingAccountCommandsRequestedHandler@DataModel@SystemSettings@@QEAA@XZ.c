/*
 * XREFs of ??0CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B3D28
 * Callers:
 *     ??$MakeAndInitialize@VCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@V123@AEBQEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEBQEAUHWND__@@@Z @ 0x1801B3138 (--$MakeAndInitialize@VCFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@V123@A.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *__fastcall SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::CFlightingAccountCommandsRequestedHandler(
        SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
