/*
 * XREFs of ?GetMaxAlternativeTraceRuntimeSec@CTraceManager@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18000A494
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

char *__fastcall Microsoft::Diagnostics::CTraceManager::GetMaxAlternativeTraceRuntimeSec(_RTL_CRITICAL_SECTION *this)
{
  char *v2; // rax
  char *v3; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = this;
  EnterCriticalSection(this);
  v2 = (char *)(this[1].SpinCount - *(_QWORD *)&GUID_NULL.Data1);
  v6 = 1;
  if ( !v2 )
    v2 = (char *)this[2].DebugInfo - *(_QWORD *)GUID_NULL.Data4;
  v3 = 0LL;
  if ( v2 )
    v3 = (char *)this[2].OwningThread - *(_QWORD *)&this[2].LockCount;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v5);
  return v3;
}
