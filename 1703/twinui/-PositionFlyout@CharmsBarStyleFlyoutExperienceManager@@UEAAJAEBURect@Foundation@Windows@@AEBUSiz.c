/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18027C3C0
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_af0b470a58abafe54440eb6aa0840769_::operator() @ 0x18027A678 (_lambda_af0b470a58abafe54440eb6aa0840769_--operator().c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18027C340 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18027F214 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const Windows::Foundation::Rect *trayItemRect,
        const Windows::Foundation::Size *experienceWindowSize)
{
  char v6; // di
  SingleViewLightDismissHelper *p_lightDismissHelper; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+28h] [rbp-30h] BYREF
  wil::details::ScopeExitFn<<lambda_af0b470a58abafe54440eb6aa0840769> > scopeExit; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  if ( (this->_flyoutDismissFlags & 0x10) != 0 )
  {
    p_lightDismissHelper = &this->_lightDismissHelper;
    if ( p_lightDismissHelper->_lightDismissProvider.ptr_ )
    {
      if ( p_lightDismissHelper->_dwLightDismissCookie )
      {
        v6 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(p_lightDismissHelper);
      }
    }
  }
  exitFunctor.__this = (SttExperienceManager *const)this;
  LOBYTE(exitFunctor.initialPosition) = v6;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&scopeExit,
    &exitFunctor);
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, trayItemRect, experienceWindowSize);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3D0u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v8);
  if ( scopeExit.m_shouldRun )
  {
    scopeExit.m_shouldRun = 0;
    lambda_af0b470a58abafe54440eb6aa0840769_::operator()(&scopeExit);
  }
  return v9;
}
