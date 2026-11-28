/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1800071A0 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x180007370 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@.c)
 *     ??$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x18000745C (--$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ?Run@?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B48C0 (-Run@-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800B4FC0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800CB9DC (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180275378 (--1-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$RunSync@V_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@CreationThreadDispatcher@@QEAAJV_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@Z @ 0x180350E74 (--$RunSync@V_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
