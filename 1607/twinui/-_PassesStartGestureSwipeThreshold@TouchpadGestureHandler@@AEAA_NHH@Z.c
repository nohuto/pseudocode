/*
 * XREFs of ?_PassesStartGestureSwipeThreshold@TouchpadGestureHandler@@AEAA_NHH@Z @ 0x18053E5F4
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18053DFC0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4GestureType@@H@Z @ 0x18053E594 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4GestureType@@H@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_PassesStartGestureSwipeThreshold(TouchpadGestureHandler *this, int a2, int a3)
{
  int v3; // r9d
  unsigned int GestureType; // eax
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 11);
  if ( v3 == -1 )
  {
    GestureType = TouchpadGestureHandler::_GetGestureType(*((_QWORD *)this + 6), a3);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(v6 + 32))(v7, GestureType, &v11);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x111,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v8);
      return 0;
    }
    v3 = v11;
  }
  return (int)abs32(a2) >= v3;
}
