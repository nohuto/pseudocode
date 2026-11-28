/*
 * XREFs of ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x1800406F4
 * Callers:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800405F4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 *     ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D09CC (-Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@.c)
 * Callees:
 *     ??R?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEBAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800407A8 (--R-$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEBAX.c)
 *     ?_Tidy@?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180040854 (-_Tidy@-$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@I.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DoForApplicableRingBuffers(
        char a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  char v4; // di

  v3 = a3;
  v4 = a2;
  if ( (unsigned __int8)(a1 + 1) <= 1u )
  {
    if ( (unsigned __int8)(a2 + 1) <= 1u )
      std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        a3,
        0LL,
        0LL);
    if ( ((v4 + 1) & 0xFD) == 0 )
    {
      LOBYTE(a3) = 1;
      std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v3,
        0LL,
        a3);
    }
  }
  if ( ((a1 + 1) & 0xFD) == 0 )
  {
    if ( (unsigned __int8)(v4 + 1) <= 1u )
    {
      LOBYTE(a2) = 1;
      std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v3,
        a2,
        0LL);
    }
    if ( ((v4 + 1) & 0xFD) == 0 )
    {
      LOBYTE(a3) = 1;
      LOBYTE(a2) = 1;
      std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        v3,
        a2,
        a3);
    }
  }
  std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v3);
  return std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v3);
}
