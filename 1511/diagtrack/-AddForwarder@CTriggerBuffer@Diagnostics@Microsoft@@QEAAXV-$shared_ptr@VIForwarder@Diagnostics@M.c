/*
 * XREFs of ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040DDC
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddProducer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040EF4 (-AddProducer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::AddForwarder(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  volatile signed __int32 *v6; // rsi
  std::_Ref_count_base *v7; // r12
  volatile signed __int32 *v8; // rbx
  void (__fastcall *v9)(volatile signed __int32 *); // rdi
  std::_Ref_count_base *v10[2]; // [rsp+28h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+38h] [rbp-28h]
  char v12; // [rsp+40h] [rbp-20h]
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-18h]
  char v14; // [rsp+50h] [rbp-10h]

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v11 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v12 = 1;
  v5 = *(RTL_SRWLOCK **)(a1 + 104);
  v13 = v5;
  AcquireSRWLockExclusive(v5);
  v14 = 1;
  *(_OWORD *)v10 = 0LL;
  v6 = *(volatile signed __int32 **)(a2 + 8);
  v7 = *(std::_Ref_count_base **)a2;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 2);
    if ( v10[1] )
      std::_Ref_count_base::_Decref(v10[1]);
    v5 = v13;
    v4 = v11;
  }
  v10[1] = (std::_Ref_count_base *)v6;
  v10[0] = v7;
  Microsoft::Diagnostics::CThrottleMonitor::AddProducer(*(_QWORD *)(a1 + 104), v10);
  ReleaseSRWLockExclusive(v5);
  LeaveCriticalSection(v4);
  v8 = *(volatile signed __int32 **)(a2 + 8);
  if ( v8 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    v9 = **(void (__fastcall ***)(volatile signed __int32 *))v8;
    if ( (char *)v9 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v8);
    else
      v9(v8);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v8);
  }
}
