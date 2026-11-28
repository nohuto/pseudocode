/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800558C0
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::ASYNC_PARAMS::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180082F56 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CCollec_ea_180082F56.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$2 @ 0x1801AD2E6 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$2.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$2 @ 0x1801AD447 (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::ValidatePassword_::_1_::dtor$0 @ 0x180218371 (_SystemSettings--DataModel--ValidatePassword_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$1 @ 0x18027B5DF (_SystemSettings--RadialControllerSettings--EnumAppWindowProc_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
