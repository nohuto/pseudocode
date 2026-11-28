/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010F950
 * Callers:
 *     _UserLanguages::GetInputLanguagesForUser_::_1_::dtor$0 @ 0x1801112B3 (_UserLanguages--GetInputLanguagesForUser_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x180182DEB (_SystemSettings--Personalization--CLockScreenBackground--_OnLockScreenChangedWnf_--_1_--dtor$1.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper_::_1_::dtor$1 @ 0x180187041 (_CreativeFramework--LockScreenCreativeConfigHelpers--SetLockScreenCreativeHelper_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x180188B8B (_SystemSettings--Personalization--CLockScreenPreview--_OnLockScreenChangedWnf_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$4 @ 0x1801A861D (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$5 @ 0x1801A8629 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$0 @ 0x1801A878F (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$1 @ 0x1801A879B (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$1 @ 0x1801A93E6 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$1.c)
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
