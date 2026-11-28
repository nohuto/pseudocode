/*
 * XREFs of ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006CD8
 * Callers:
 *     _lambda_88956f606374e10c891f8b77558030c3_::operator() @ 0x180006AA0 (_lambda_88956f606374e10c891f8b77558030c3_--operator().c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029110 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ @ 0x180006D44 (--1-$unique_lock@Vshared_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FAC (-ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 v3; // [rsp+28h] [rbp-30h] BYREF
  char v4; // [rsp+30h] [rbp-28h]
  char *v5; // [rsp+38h] [rbp-20h] BYREF
  char v6; // [rsp+40h] [rbp-18h]

  v5 = (char *)this + 48;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v6 = 1;
  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 13);
    AcquireSRWLockExclusive(v2);
    v4 = 1;
    Microsoft::Diagnostics::CThrottleMonitor::ClearAllProducers(*((Microsoft::Diagnostics::CThrottleMonitor **)this + 13));
    utl::unique_lock<utl::shared_mutex>::~unique_lock<utl::shared_mutex>(&v3);
  }
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v5);
}
