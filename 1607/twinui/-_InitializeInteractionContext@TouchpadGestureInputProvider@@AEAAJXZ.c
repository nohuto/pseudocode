/*
 * XREFs of ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180132E10
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180132F24 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053E900 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureInputProvider::_InitializeInteractionContext(TouchpadGestureInputProvider *this)
{
  __int64 v2; // r9
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // eax
  char v7; // al
  __int64 v9; // rdx
  _QWORD *v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+68h] [rbp+28h] BYREF
  int v15; // [rsp+6Ch] [rbp+2Ch]
  __int64 *v16; // [rsp+70h] [rbp+30h] BYREF

  v13 = *((_QWORD *)this + 5);
  v2 = v13;
  *((_QWORD *)this + 5) = 0LL;
  if ( !v2 )
  {
    v3 = CreateInteractionContext(&v13);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  v16 = &v13;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v10, &v16);
  if ( v5 )
  {
    v6 = ResetInteractionContext(v5);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 252LL;
      goto LABEL_20;
    }
    v5 = v13;
  }
  v6 = RegisterOutputCallbackInteractionContext(
         v5,
         TouchpadGestureInputProvider::s_InteractionContextOutputCallback,
         this);
  v4 = v6;
  if ( v6 < 0 )
  {
    v9 = 255LL;
  }
  else
  {
    v14 = 1;
    v15 = 7;
    v6 = SetInteractionConfigurationInteractionContext(v13, 1LL, &v14);
    v4 = v6;
    if ( v6 < 0 )
    {
      v9 = 263LL;
    }
    else
    {
      v6 = SetPropertyInteractionContext(v13, 3LL);
      v4 = v6;
      if ( v6 < 0 )
      {
        v9 = 266LL;
      }
      else
      {
        v6 = SetPropertyInteractionContext(v13, 1LL);
        v4 = v6;
        if ( v6 >= 0 )
        {
          *((_QWORD *)this + 5) = v13;
          v7 = 0;
          v4 = 0;
          goto LABEL_11;
        }
        v9 = 269LL;
      }
    }
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
    (const char *)(unsigned int)v6);
  v7 = v11;
LABEL_11:
  if ( v7 )
    DestroyInteractionContext(*v10);
  return v4;
}
