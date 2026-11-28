/*
 * XREFs of ??1?$unique_ptr@U_NGC_USER_ID_KEY_INFO@@Uhlocal_deleter@wil@@@wistd@@QEAA@XZ @ 0x1802001A0
 * Callers:
 *     _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$0 @ 0x1800C296F (_CDisplayDataSingleton--SetAutoBrightnessValue_--_1_--dtor$0.c)
 *     _UserLanguages::GetInputLanguagesForUser_::_1_::dtor$0 @ 0x180129EAC (_UserLanguages--GetInputLanguagesForUser_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x18018F634 (_SystemSettings--Personalization--CLockScreenBackground--_OnLockScreenChangedWnf_--_1_--dtor$1.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper_::_1_::dtor$1 @ 0x1801930C3 (_CreativeFramework--LockScreenCreativeConfigHelpers--SetLockScreenCreativeHelper_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CLockScreenPreview::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x180194C94 (_SystemSettings--Personalization--CLockScreenPreview--_OnLockScreenChangedWnf_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$4 @ 0x1801AD2FE (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$4.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$5 @ 0x1801AD30A (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$5.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$0 @ 0x1801AD42F (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::GetCurrentUserSid_::_1_::dtor$1 @ 0x1801AD43B (_SystemSettings--WorkplaceHandlers--GetCurrentUserSid_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$1 @ 0x1801AE098 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CFixPinHyperlink::CreateInstance_::_1_::dtor$3 @ 0x180203D2D (_SystemSettings--DataModel--CFixPinHyperlink--CreateInstance_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x1802052E6 (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CPinList::DoGetValueAsyncWork_::_1_::dtor$4 @ 0x1802052FE (_SystemSettings--DataModel--CPinList--DoGetValueAsyncWork_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CChangeMoreUserSettings::Invoke_::_1_::dtor$3 @ 0x180209B99 (_SystemSettings--DataModel--CChangeMoreUserSettings--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$4 @ 0x18020BB4A (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$4 @ 0x18020BE96 (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CDelayLockList::_GetBioEnrollmentTypes_::_1_::dtor$0 @ 0x180221C7A (_SystemSettings--DataModel--CDelayLockList--_GetBioEnrollmentTypes_--_1_--dtor$0.c)
 *     ?IsPinEnrollmentDisabledByPolicy@@YAJPEAE@Z @ 0x1802D1A90 (-IsPinEnrollmentDisabledByPolicy@@YAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(
        void **a1)
{
  void *v1; // rcx
  HLOCAL result; // rax

  v1 = *a1;
  if ( v1 )
    return LocalFree(v1);
  return result;
}
