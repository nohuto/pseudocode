/*
 * XREFs of _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher_____ptr64_Windows::System::UserChangedEventArgs_____ptr64__Microsoft::Diagnostics::CUserManager_____ptr64_const_long_(__cdecl_Microsoft::Diagnostics::CUserManager::_)(Windows::System::IUserWatcher_____ptr64_Windows::System::IUserChangedEventArgs_____ptr64)___ptr64__::_1_::dtor$0 @ 0x180099063
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089BEC (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authenticat.c)
 */

_QWORD *__fastcall wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::System::UserWatcher_____ptr64_Windows::System::UserChangedEventArgs_____ptr64__Microsoft::Diagnostics::CUserManager_____ptr64_const_long____cdecl_Microsoft::Diagnostics::CUserManager::___Windows::System::IUserWatcher_____ptr64_Windows::System::IUserChangedEventArgs_____ptr64____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>(*(_QWORD **)(a2 + 64));
  }
  return result;
}
