/*
 * XREFs of ?GetNamedThreadHandle@CUtcWatchdog@Diagnostics@Microsoft@@AEAAPEAXPEBD@Z @ 0x1800FD344
 * Callers:
 *     ?CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18000D2B0 (-CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@.c)
 *     ?CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D360 (-CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3B4 (-CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______________lambda_119059c62106e95f803267bdb713d192___ @ 0x1800FD020 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--pair_char_const_____.c)
 */

char *__fastcall Microsoft::Diagnostics::CUtcWatchdog::GetNamedThreadHandle(char ***this, const char *a2)
{
  char **v4; // [rsp+30h] [rbp+8h] BYREF

  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_char_const_____ptr64_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______________lambda_119059c62106e95f803267bdb713d192___(
    &v4,
    this[4],
    this[5],
    (__int64)a2);
  if ( v4 == this[5] )
    return 0LL;
  else
    return v4[1];
}
