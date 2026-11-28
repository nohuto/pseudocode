/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180095364
 * Callers:
 *     ?TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800952CC (-TouchpadGestureInputProvider_CreateInstance@@YAJPEAUITouchpadGestureHandler@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180055D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadGestureInputProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800954A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800954A0.c)
 *     ??0TouchpadGestureInputProvider@@QEAA@XZ @ 0x180095774 (--0TouchpadGestureInputProvider@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800958EC (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureInputProvider,ITouchpadGestureInputProvider,ITouchpadGestureHandler * &>(
        ITouchpadGestureInputProvider **result,
        ITouchpadGestureHandler **<args_0>)
{
  TouchpadGestureInputProvider *v4; // rax
  TouchpadGestureInputProvider *v5; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider> *v6; // rbx
  int v7; // edi
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *); // rax

  *result = 0LL;
  v4 = (TouchpadGestureInputProvider *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    TouchpadGestureInputProvider::TouchpadGestureInputProvider(v4);
    v6 = v5;
    v7 = TouchpadGestureInputProvider::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
    {
      QueryInterface = v6->QueryInterface;
      if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadGestureInputProvider>::QueryInterface(
                      v6,
                      &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
                      (void **)result);
      else
        Interface = QueryInterface(v6, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, (void **)result);
      v7 = Interface;
    }
    if ( v6 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *))v6->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)v6);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
