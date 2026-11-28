/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BC7EC
 * Callers:
 *     _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$0 @ 0x1800C63DF (_CDisplayDataSingleton--SetAutoBrightnessValue_--_1_--dtor$0.c)
 *     _UserLanguages::GetInputLanguagesForUser_::_1_::dtor$0 @ 0x18011D128 (_UserLanguages--GetInputLanguagesForUser_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$4 @ 0x1801823D0 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$5 @ 0x1801823DC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$0 @ 0x180182516 (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$1 @ 0x180182522 (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$1 @ 0x1801830F8 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddLocalPin_::_1_::dtor$4 @ 0x1801D6FCD (_SystemSettings--DataModel--CAddPinSetting--AddLocalPin_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor$3 @ 0x1801DDE57 (_SystemSettings--DataModel--CChangeMoreUserSettings--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$4 @ 0x1801DFB3D (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$4 @ 0x1801DFE75 (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CAddPinSetting::_AddAdPin_::_1_::dtor$3 @ 0x1801EB03C (_SystemSettings--DataModel--CAddPinSetting--_AddAdPin_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CAddPinSetting::get_IsSetByGroupPolicy_::_1_::dtor$0 @ 0x1801EFE41 (_SystemSettings--DataModel--CAddPinSetting--get_IsSetByGroupPolicy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
