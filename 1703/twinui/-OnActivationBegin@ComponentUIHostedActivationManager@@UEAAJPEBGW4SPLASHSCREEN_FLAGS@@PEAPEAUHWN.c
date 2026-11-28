/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18038CC40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18000B7A8 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BE2C (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18038C530 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationBegin(
        ComponentUIHostedActivationManager *this,
        const wchar_t *__formal,
        SPLASHSCREEN_FLAGS a3,
        HWND__ **windowSwitchedTo)
{
  HRESULT SplashScreenTimer; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_m_crossProcessSharedVisual; // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  *windowSwitchedTo = 0LL;
  SplashScreenTimer = ComponentUIHostedActivationManager::Initialize(
                        this,
                        (const wchar_t *)this->m_activatedEventArgs.ptr_,
                        0LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 524;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      SplashScreenTimer);
    return (unsigned int)SplashScreenTimer;
  }
  p_m_crossProcessSharedVisual = &this->m_crossProcessSharedVisual;
  Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease((Microsoft::WRL::ComPtr<ISplashScreenTimer> *)&this->m_crossProcessSharedVisual);
  SplashScreenTimer = CreateSplashScreenTimer((ISplashScreenTimer **)&this->m_crossProcessSharedVisual);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 525;
    goto LABEL_3;
  }
  SplashScreenTimer = ((__int64 (__fastcall *)(IDCompositionVisual *, unsigned __int64, unsigned __int64, __int64))p_m_crossProcessSharedVisual->ptr_->SetOffsetX)(
                        p_m_crossProcessSharedVisual->ptr_,
                        (unsigned __int64)this & -(__int64)(this != (ComponentUIHostedActivationManager *)40),
                        (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedActivationManagerTest,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != (ComponentUIHostedActivationManager *)40),
                        40LL - (_QWORD)this);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 526;
    goto LABEL_3;
  }
  SplashScreenTimer = p_m_crossProcessSharedVisual->ptr_->SetOffsetY(p_m_crossProcessSharedVisual->ptr_, 0LL);
  if ( SplashScreenTimer < 0 )
  {
    v6 = 527;
    goto LABEL_3;
  }
  return 0LL;
}
