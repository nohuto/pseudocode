/*
 * XREFs of ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089BEC
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$11 @ 0x180054EFE (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$9 @ 0x180056A0F (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$9 @ 0x180089EEC (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange_::_1_::dtor$0 @ 0x18008B59E (_Microsoft--Diagnostics--CAsimovSharedPartAState--FlightChangeCallbackHandler--OnFlightIdsChange.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_IInspectable_____ptr64_IInspectable_____ptr64__::_1_::dtor$2 @ 0x180098E63 (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_IInspectabl_ea_180098E63.c)
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher_____ptr64_Windows::System::UserChangedEventArgs_____ptr64__Microsoft::Diagnostics::CUserManager_____ptr64_const_long_(__cdecl_Microsoft::Diagnostics::CUserManager::_)(Windows::System::IUserWatcher_____ptr64_Windows::System::IUserChangedEventArgs_____ptr64)___ptr64__::_1_::dtor$0 @ 0x180099063 (_wil--MakeAgileCallback_Windows--Foundation--ITypedEventHandler_Windows--System--UserWatcher____.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64_Windows::Networking::PushNotifications::IPushNotificationChannel_____ptr64__::_1_::dtor$2 @ 0x18009D527 (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--Ne_ea_18009D527.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$5 @ 0x1800BC32A (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__::_1_::dtor$2 @ 0x1801124F3 (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--Fo_ea_1801124F3.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64_Windows::Internal::Security::Authentication::Web::IGetDefaultSignInAccountResult_____ptr64__::_1_::dtor$2 @ 0x1801127FF (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--In_ea_1801127FF.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Credentials::WebAccount_____ptr64_Windows::Security::Credentials::IWebAccount_____ptr64__::_1_::dtor$2 @ 0x180112B0B (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--Se_ea_180112B0B.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64__::_1_::dtor$2 @ 0x180112E17 (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--Se_ea_180112E17.c)
 *     _Microsoft::Diagnostics::Utils::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64_Windows::Security::Authentication::Web::Core::IWebTokenRequestResult_____ptr64__::_1_::dtor$2 @ 0x180113123 (_Microsoft--Diagnostics--Utils--BlockOnCompletionOrTimeoutAndGetResults_Windows--Se_ea_180113123.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
