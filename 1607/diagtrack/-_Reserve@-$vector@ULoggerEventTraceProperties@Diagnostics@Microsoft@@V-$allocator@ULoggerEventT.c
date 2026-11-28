/*
 * XREFs of ?_Reserve@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049C88
 * Callers:
 *     ?resize@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180049B58 (-resize@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventTra.c)
 * Callees:
 *     ?_Reallocate@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049D3C (-_Reallocate@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEve.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = a1[1];
  v4 = a1[2] - v3;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x1F16D4C4401F16D5LL) >> 64) >> 63;
  if ( v4 / 4216 < a2 )
  {
    v6 = (v3 - *a1) / 4216;
    if ( 0xF8B6A62200F8BLL - v6 < a2 )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + a2;
    v8 = (a1[2] - *a1) / 4216LL;
    if ( 0xF8B6A62200F8BLL - (v8 >> 1) < v8 )
      v9 = 0LL;
    else
      v9 = (v8 >> 1) + v8;
    if ( v9 < v7 )
      v9 = v7;
    return std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Reallocate(a1, v9);
  }
  return result;
}
