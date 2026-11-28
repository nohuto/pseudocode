/*
 * XREFs of ?GetAlwaysOnTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A564
 * Callers:
 *     ?ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180006F80 (-ExpireTraces@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

time_t __fastcall Microsoft::Diagnostics::CTraceManager::GetAlwaysOnTraceRuntimeSec(_RTL_CRITICAL_SECTION *this)
{
  char *v2; // rax
  time_t v3; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = this;
  EnterCriticalSection(this);
  v2 = (char *)(this[3].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
  v6 = 1;
  if ( !v2 )
    v2 = (char *)this[4].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
  v3 = 0LL;
  if ( v2 )
    v3 = time(0LL) - *(_QWORD *)&this[4].LockCount;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v5);
  return v3;
}
