/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180357D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x180355120 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x1803581A0 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::LoadImageW(ComponentUIHostedActivationManager *this)
{
  ComponentUIHostedActivationManager *v1; // rsi
  HRESULT v3; // edi
  unsigned int v4; // edx
  ComponentUIHostedActivationManager::LoadImageW::__l14::<lambda_5b4c0ad03b801176d8d342e5c35c4dd7> functor; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  ComponentUIHostedActivationManager::LoadImageW::__l12::<lambda_be2a521dfeacf53bf5b87ae77cb0acb9> callback; // [rsp+50h] [rbp+8h] BYREF

  v1 = (ComponentUIHostedActivationManager *)((char *)this - 96);
  functor = (ComponentUIHostedActivationManager::LoadImageW::__l14::<lambda_5b4c0ad03b801176d8d342e5c35c4dd7>)this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedActivationManagerTest,IObjectWithWindow>;
  v3 = ComponentUIHostedActivationManager::ResizeSplashScreen(
         (ComponentUIHostedActivationManager *)((char *)this - 96),
         (const tagRECT *)&functor);
  if ( v3 < 0 )
  {
    v4 = 589;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v3);
    return (unsigned int)v3;
  }
  if ( !this->m_dXGIDevice.ptr_ )
  {
    callback.__this = v1;
    functor.callback = &callback;
    functor.__this = v1;
    v3 = wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___(&functor);
    if ( v3 < 0 )
    {
      v4 = 610;
      goto LABEL_3;
    }
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, IDXGIDevice1 *, _QWORD, _QWORD))(**(_QWORD **)&this->gap18 + 128LL))(
         *(_QWORD *)&this->gap18,
         this->m_dXGIDevice.ptr_,
         0LL,
         0LL);
  if ( v3 < 0 )
  {
    v4 = 614;
    goto LABEL_3;
  }
  ((void (__fastcall *)(IDXGIDevice1 *))this->m_dXGIDevice.ptr_->GetParent)(this->m_dXGIDevice.ptr_);
  return 0LL;
}
