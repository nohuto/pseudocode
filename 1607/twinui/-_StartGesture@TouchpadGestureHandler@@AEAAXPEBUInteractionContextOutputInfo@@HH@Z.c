/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x18053E670
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18053DFC0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AEAA?AW4GestureType@@H@Z @ 0x18053E594 (-_GetGestureType@TouchpadGestureHandler@@AEAA-AW4GestureType@@H@Z.c)
 *     ?Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ @ 0x18053ECEC (-Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ.c)
 *     ?TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x18053EE04 (-TouchPadGestureStarted_@TouchPadGestureTelemetryImpl@@QEBAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  int GestureType; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  wil::TraceLoggingProvider *v13; // rax
  TouchPadGestureTelemetryImpl *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  GestureType = TouchpadGestureHandler::_GetGestureType((__int64)this, *(_DWORD *)a2);
  *(_DWORD *)(v9 + 40) = GestureType;
  v16 = 0LL;
  if ( *(_DWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
            v10,
            *((unsigned int *)this + 10),
            &v16);
    if ( v11 >= 0 )
    {
      if ( v16 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
          v16,
          a3,
          a4,
          *((unsigned int *)a2 + 1));
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  v12 = *((_DWORD *)this + 10);
  v13 = TouchPadGestureTelemetryImpl::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
  {
    TouchPadGestureTelemetryImpl::Instance();
    TouchPadGestureTelemetryImpl::TouchPadGestureStarted_(v14, v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
}
