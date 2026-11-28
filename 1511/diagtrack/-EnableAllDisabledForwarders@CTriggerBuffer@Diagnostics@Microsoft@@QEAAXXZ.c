/*
 * XREFs of ?EnableAllDisabledForwarders@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800862B4
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800295DC (-EnableAllDisabledProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ??1?$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x18008631C (--1-$shared_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::EnableAllDisabledForwarders(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  PSRWLOCK v2; // [rsp+28h] [rbp-30h] BYREF
  char v3; // [rsp+30h] [rbp-28h]
  char *v4; // [rsp+38h] [rbp-20h] BYREF
  char v5; // [rsp+40h] [rbp-18h]

  v4 = (char *)this + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = 1;
  v2 = (PSRWLOCK)*((_QWORD *)this + 13);
  AcquireSRWLockShared(v2);
  v3 = 1;
  Microsoft::Diagnostics::CThrottleMonitor::EnableAllDisabledProducers(*((Microsoft::Diagnostics::CThrottleMonitor **)this
                                                                       + 13));
  utl::shared_lock<utl::shared_mutex>::~shared_lock<utl::shared_mutex>(&v2);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v4);
}
