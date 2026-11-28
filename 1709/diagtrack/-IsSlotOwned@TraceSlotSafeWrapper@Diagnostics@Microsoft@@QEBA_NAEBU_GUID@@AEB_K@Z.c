/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x180109928
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800AA298 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x18010C0E0 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        struct _Mtx_internal_imp_t **this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  bool IsSlotOwned; // bl
  const char *v6; // r9
  int v7; // eax
  bool result; // al
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, this[1]);
  try
  {
    IsSlotOwned = Microsoft::Diagnostics::TraceSlot::IsSlotOwned(
                    *this,
                    &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                    a3);
    if ( v11 )
    {
      v7 = _Mtx_unlock(v10);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    result = IsSlotOwned;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x58,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v6);
    if ( v11 )
    {
      v9 = _Mtx_unlock(v10);
      if ( v9 )
        std::_Throw_C_error(v9);
    }
    return 0;
  }
  return result;
}
