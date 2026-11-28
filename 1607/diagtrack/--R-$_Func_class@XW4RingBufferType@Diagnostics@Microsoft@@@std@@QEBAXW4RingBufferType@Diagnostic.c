/*
 * XREFs of ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18000EE48
 * Callers:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18000EDBC (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@V_lambda_f78658d591e9d2a8720062869d4db025_@@V?$allocator@H@std@@XW4RingBufferType@Diagnostics@Microsoft@@@std@@EEAAX$$QEAW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18000EEB0 (-_Do_call@-$_Func_impl@V_lambda_f78658d591e9d2a8720062869d4db025_@@V-$allocator@H@std@@XW4RingBu.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, int *); // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v3 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 16LL);
  if ( (char *)v3 == (char *)std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::_Do_call )
    return std::_Func_impl<_lambda_f78658d591e9d2a8720062869d4db025_,std::allocator<int>,void,enum Microsoft::Diagnostics::RingBufferType>::_Do_call(
             v2,
             &v5);
  else
    return v3(v2, &v5);
}
