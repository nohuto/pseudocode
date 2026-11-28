/*
 * XREFs of ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18001F1AC
 * Callers:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18001F11C (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(__int64 a1, int a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    std::_Xbad_function_call();
    JUMPOUT(0x18001F1DALL);
  }
  return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
}
