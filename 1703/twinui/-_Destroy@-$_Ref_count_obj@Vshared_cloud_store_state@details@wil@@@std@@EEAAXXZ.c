/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x18018A600
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x18013DAAE (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(
        AgileProfferServiceImpl::ServiceItem *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&this->service);
}
