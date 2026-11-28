/*
 * XREFs of ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800CBB0C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64_Windows::Security::Authentication::Web::Core::IWebTokenRequestResult_____ptr64__::_1_::dtor$2 @ 0x18008B6A5 (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_Windows_ea_18008B6A5.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$8 @ 0x18008EED4 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$18 @ 0x1800903F5 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$8 @ 0x1800D71C7 (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange_::_1_::dtor$0 @ 0x1800D7D25 (_Microsoft--Diagnostics--CAsimovSharedPartAState--FlightChangeCallbackHandler--OnFlightIdsChange.c)
 *     _Microsoft::Diagnostics::Utils::Os::BlockOnCompletionOrTimeoutAndGetResults_IInspectable_____ptr64_IInspectable_____ptr64__::_1_::dtor$2 @ 0x1800E8EAE (_Microsoft--Diagnostics--Utils--Os--BlockOnCompletionOrTimeoutAndGetResults_IInspec_ea_1800E8EAE.c)
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher_____ptr64_Windows::System::UserChangedEventArgs_____ptr64__Microsoft::Diagnostics::CUserManager_____ptr64_const_long_(__cdecl_Microsoft::Diagnostics::CUserManager::_)(Windows::System::IUserWatcher_____ptr64_Windows::System::IUserChangedEventArgs_____ptr64)___ptr64__::_1_::dtor$0 @ 0x1800E906F (_wil--MakeAgileCallback_Windows--Foundation--ITypedEventHandler_Windows--System--UserWatcher____.c)
 *     _Microsoft::Diagnostics::CScenarioManager::ScenarioLoadCallback_::_1_::dtor$9 @ 0x18010E0E8 (_Microsoft--Diagnostics--CScenarioManager--ScenarioLoadCallback_--_1_--dtor$9.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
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
