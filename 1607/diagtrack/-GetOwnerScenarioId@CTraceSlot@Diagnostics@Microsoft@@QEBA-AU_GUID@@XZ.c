/*
 * XREFs of ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F2084
 * Callers:
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800F3FF0 (-OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

struct _GUID *__fastcall Microsoft::Diagnostics::CTraceSlot::GetOwnerScenarioId(
        Microsoft::Diagnostics::CTraceSlot *this,
        struct _GUID *__return_ptr retstr)
{
  unsigned int v4; // eax
  struct _GUID v5; // xmm0
  char *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = (char *)this + 8;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  std::_Check_C_return(v4);
  v5 = *(struct _GUID *)((char *)this + 88);
  v8 = 1;
  *retstr = v5;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return retstr;
}
