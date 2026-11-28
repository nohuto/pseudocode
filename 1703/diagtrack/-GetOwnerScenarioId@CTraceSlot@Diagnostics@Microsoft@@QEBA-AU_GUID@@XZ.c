/*
 * XREFs of ?GetOwnerScenarioId@CTraceSlot@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801461E0
 * Callers:
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180149440 (-OnTraceExpiry@CAlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall Microsoft::Diagnostics::CTraceSlot::GetOwnerScenarioId(
        Microsoft::Diagnostics::CTraceSlot *this,
        struct _GUID *__return_ptr retstr)
{
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (Microsoft::Diagnostics::CTraceSlot *)((char *)this + 8));
  *retstr = *(struct _GUID *)((char *)this + 88);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return retstr;
}
