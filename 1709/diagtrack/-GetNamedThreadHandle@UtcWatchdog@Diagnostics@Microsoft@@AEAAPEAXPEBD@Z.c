/*
 * XREFs of ?GetNamedThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x180096658
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180021B30 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______________lambda_87766837f5d36073356e73a73a1073e7___ @ 0x180095530 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--pair_char_const_____.c)
 */

void *__fastcall Microsoft::Diagnostics::UtcWatchdog::GetNamedThreadHandle(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const char *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______________lambda_87766837f5d36073356e73a73a1073e7___(
    &v4,
    *((_BYTE ***)this + 26),
    *((_QWORD *)this + 27),
    (__int64)a2);
  if ( v4 == *((_QWORD *)this + 27) )
    return 0LL;
  else
    return *(void **)(v4 + 8);
}
