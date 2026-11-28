/*
 * XREFs of ??0CFlightingAccountProviderHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BC244
 * Callers:
 *     ??$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Z @ 0x1801BC108 (--$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountPro.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

SystemSettings::DataModel::CFlightingAccountProviderHandler *__fastcall SystemSettings::DataModel::CFlightingAccountProviderHandler::CFlightingAccountProviderHandler(
        SystemSettings::DataModel::CFlightingAccountProviderHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  SystemSettings::DataModel::CFlightingAccountProviderHandler *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightingAccountProviderHandler::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
