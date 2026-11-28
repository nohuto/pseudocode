/*
 * XREFs of ?GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18007D254
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007D298 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C78F8 (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetTriggerBufferSize(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = (char *)this + 48;
  v2 = _Mtx_lock((Microsoft::Diagnostics::CTriggerBuffer *)((char *)this + 48));
  std::_Check_C_return(v2);
  v3 = *((_QWORD *)this + 4);
  v6 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v5);
  return v3;
}
