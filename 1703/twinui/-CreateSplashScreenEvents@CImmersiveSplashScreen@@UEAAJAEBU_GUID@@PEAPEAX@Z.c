/*
 * XREFs of ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800242E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::CreateSplashScreenEvents(
        CImmersiveSplashScreen *this,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v3; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_spFakeSplashScreenEvents.ptr_ )
  {
    v3 = this->_spFakeSplashScreenEvents.ptr_->QueryInterface(this->_spFakeSplashScreenEvents.ptr_, riid, ppv);
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v5 = 117;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\splashscreen\\immersivesplash.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = this->_spTrueSplashScreen.ptr_->CreateSplashScreenEvents(this->_spTrueSplashScreen.ptr_, riid, ppv);
  if ( v3 < 0 )
  {
    v5 = 121;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
