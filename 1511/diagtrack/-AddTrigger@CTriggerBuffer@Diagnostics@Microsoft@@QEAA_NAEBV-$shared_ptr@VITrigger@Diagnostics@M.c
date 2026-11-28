/*
 * XREFs of ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180044774
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18004458C (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180042F18 (-IsThrottleNeededAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004305C (-IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?push_back@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x18007775C (-push_back@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??1?$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x18008631C (--1-$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3298 (-ThrottleNoisiestProducerAtTriggerBuffer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CTriggerBuffer::AddTrigger(__int64 a1, __int64 a2, const struct _GUID *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbp
  RTL_SRWLOCK *v7; // rsi
  char v8; // di
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  char v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  char v13; // [rsp+40h] [rbp-28h]

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v12 = a1 + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v13 = 1;
  v7 = *(RTL_SRWLOCK **)(a1 + 104);
  v8 = 0;
  if ( v7 )
  {
    v10 = *(_QWORD *)(a1 + 104);
    AcquireSRWLockShared(v7);
    v11 = 1;
    if ( !Microsoft::Diagnostics::CThrottleMonitor::IsProducerEnabled(
            *(Microsoft::Diagnostics::CThrottleMonitor **)(a1 + 104),
            a3) )
    {
      utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(&v10);
      goto LABEL_4;
    }
    if ( Microsoft::Diagnostics::CThrottleMonitor::IsThrottleNeededAtTriggerBuffer(
           *(Microsoft::Diagnostics::CThrottleMonitor **)(a1 + 104),
           *(_QWORD *)(a1 + 32)) )
    {
      Microsoft::Diagnostics::CThrottleMonitor::ThrottleNoisiestProducerAtTriggerBuffer(*(Microsoft::Diagnostics::CThrottleMonitor **)(a1 + 104));
    }
    ReleaseSRWLockShared(v7);
  }
  if ( *(_QWORD *)(a1 + 32) < *(_QWORD *)(a1 + 40) )
  {
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::push_back(a1, a2);
    SetEvent(*(HANDLE *)(a1 + 96));
    v8 = 1;
  }
LABEL_4:
  LeaveCriticalSection(v6);
  return v8;
}
