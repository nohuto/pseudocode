/*
 * XREFs of _lambda_55e4a70eac7ec79067a576c381433d79_::operator() @ 0x18044700C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1804479F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--Run.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x180446938 (wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_55e4a70eac7ec79067a576c381433d79_::operator()(__int64 a1)
{
  __int64 result; // rax
  ISplashScreenUI *ptr; // rcx
  CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79>::()::__l5::<lambda_615991d0914bab868e5e9e4eea663edf> functor; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISplashScreenUI> spSplashScreenUI; // [rsp+50h] [rbp+8h] BYREF

  spSplashScreenUI.ptr_ = 0LL;
  result = AgileGitPtr::CopyLocal(
             (AgileGitPtr *)(*(_QWORD *)(a1 + 24) + 16LL),
             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
             (void **)&spSplashScreenUI.ptr_);
  if ( (int)result >= 0 )
  {
    functor.spSplashScreenUI = &spSplashScreenUI;
    functor.spConfiguration = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)a1;
    functor.fSetWindowTitle = (const bool *)(a1 + 16);
    result = wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(&functor);
  }
  ptr = spSplashScreenUI.ptr_;
  if ( spSplashScreenUI.ptr_ )
  {
    spSplashScreenUI.ptr_ = 0LL;
    return ((__int64 (__fastcall *)(ISplashScreenUI *))ptr->Release)(ptr);
  }
  return result;
}
