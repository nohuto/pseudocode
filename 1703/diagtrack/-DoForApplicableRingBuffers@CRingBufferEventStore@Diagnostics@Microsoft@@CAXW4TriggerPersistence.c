/*
 * XREFs of ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4RingBufferType@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18001F11C
 * Callers:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18001FF4C (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEBANW4TriggerPersistence@@W4Tri.c)
 * Callees:
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x18001F1AC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(
        char a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edi
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  LOBYTE(v3) = a1;
  if ( (_BYTE)a2 )
  {
    if ( (_BYTE)a2 == 1 )
    {
      v6 = 2LL;
      goto LABEL_6;
    }
    if ( (_BYTE)a2 == 2 )
    {
      v6 = 3LL;
      goto LABEL_6;
    }
  }
  else
  {
    result = (unsigned int)(v3 + 1);
    if ( ((a1 + 1) & 0xFD) == 0 )
      result = std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(a3, 1LL);
    if ( (_BYTE)v3 == 0xFF || (_BYTE)v3 == 0 )
    {
      v6 = 0LL;
LABEL_6:
      result = std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()(a3, v6);
    }
  }
  v7 = *(_QWORD *)(a3 + 56);
  if ( v7 )
  {
    LOBYTE(a2) = v7 != a3;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a2);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return result;
}
