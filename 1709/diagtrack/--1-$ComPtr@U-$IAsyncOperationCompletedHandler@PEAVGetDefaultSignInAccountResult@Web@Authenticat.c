/*
 * XREFs of ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180045E54
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange_::_1_::dtor$0 @ 0x180048DC5 (_Microsoft--Diagnostics--AsimovSharedPartAState--FlightChangeCallbackHandler--OnFlightIdsChange_.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_IInspectable_____ptr64_IInspectable_____ptr64__::_1_::dtor$2 @ 0x18006E7FC (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_IInspec_ea_18006E7FC.c)
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher_____ptr64_Windows::System::UserChangedEventArgs_____ptr64__Microsoft::Diagnostics::UserManager_____ptr64_long_(__cdecl_Microsoft::Diagnostics::UserManager::_)(Windows::System::IUserWatcher_____ptr64_Windows::System::IUserChangedEventArgs_____ptr64)___ptr64__::_1_::dtor$0 @ 0x18006E8C2 (_wil--MakeAgileCallback_Windows--Foundation--ITypedEventHandler_Windows--System--UserWatcher____.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$17 @ 0x18007038E (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64_Windows::Networking::PushNotifications::IPushNotificationChannel_____ptr64__::_1_::dtor$2 @ 0x1800791F0 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_1800791F0.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64_Windows::Security::Authentication::Web::Core::IWebTokenRequestResult_____ptr64__::_1_::dtor$2 @ 0x1801834F8 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_1801834F8.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64_Windows::Internal::Security::Authentication::Web::IGetDefaultSignInAccountResult_____ptr64__::_1_::dtor$2 @ 0x180184860 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_180184860.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Credentials::WebAccount_____ptr64_Windows::Security::Credentials::IWebAccount_____ptr64__::_1_::dtor$2 @ 0x180184C24 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_180184C24.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64__::_1_::dtor$2 @ 0x180184FE8 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_180184FE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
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
