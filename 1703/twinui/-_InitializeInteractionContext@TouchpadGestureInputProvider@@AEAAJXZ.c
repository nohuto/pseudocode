/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180098810
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180098920 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18047AAE8 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(TouchpadGestureInputProvider *this)
{
  HINTERACTIONCONTEXT__ *v2; // r9
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HINTERACTIONCONTEXT__ *v5; // r9
  HRESULT v6; // eax
  bool m_shouldRun; // al
  unsigned int v9; // edx
  wil::details::ScopeExitFn<<lambda_f33529d4a5c4bcc9278566eeb9295a78> > cleanup; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  HINTERACTIONCONTEXT__ *hNewContext; // [rsp+60h] [rbp+20h] BYREF
  INTERACTION_CONTEXT_CONFIGURATION config; // [rsp+68h] [rbp+28h] BYREF
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+70h] [rbp+30h] BYREF

  hNewContext = this->m_interactionContext;
  v2 = hNewContext;
  this->m_interactionContext = 0LL;
  if ( !v2 )
  {
    v3 = CreateInteractionContext(&hNewContext);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF2u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v3);
      return v4;
    }
  }
  exitFunctor.hState = (void **)&hNewContext;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanup,
    &exitFunctor);
  if ( v5 )
  {
    v6 = ResetInteractionContext(v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 252;
      goto LABEL_20;
    }
    v5 = hNewContext;
  }
  v6 = RegisterOutputCallbackInteractionContext(
         v5,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 255;
  }
  else
  {
    config.interactionId = INTERACTION_ID_MANIPULATION;
    config.enable = INTERACTION_CONFIGURATION_FLAG_DRAG|INTERACTION_CONFIGURATION_FLAG_HOLD_MOUSE|INTERACTION_CONFIGURATION_FLAG_CROSS_SLIDE_SELECT;
    v6 = SetInteractionConfigurationInteractionContext(hNewContext, 1LL, &config);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 263;
    }
    else
    {
      v6 = SetPropertyInteractionContext(hNewContext, 3LL);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 266;
      }
      else
      {
        v6 = SetPropertyInteractionContext(hNewContext, 1LL);
        v4 = v6;
        if ( v6 >= 0 )
        {
          this->m_interactionContext = hNewContext;
          m_shouldRun = 0;
          v4 = 0;
          goto LABEL_11;
        }
        v9 = 269;
      }
    }
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    v6);
  m_shouldRun = cleanup.m_shouldRun;
LABEL_11:
  if ( m_shouldRun )
    DestroyInteractionContext(*cleanup.m_exitFunctor.hNewContext);
  return v4;
}
