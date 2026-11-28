/*
 * XREFs of ??1?$ComPtr@VTouchpadGestureInputProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180277304
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FA507 (_Microsoft--WRL--Details--MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputPr.c)
 *     _CWRLImpWndProc_TouchpadGestureInputProvider_::s_WndProcBase_::_1_::dtor$0 @ 0x1801FA525 (_CWRLImpWndProc_TouchpadGestureInputProvider_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<TouchpadGestureInputProvider>::~ComPtr<TouchpadGestureInputProvider>(
        __int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return (__int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          v2,
                          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return (__int64 *)v3();
  }
  return result;
}
