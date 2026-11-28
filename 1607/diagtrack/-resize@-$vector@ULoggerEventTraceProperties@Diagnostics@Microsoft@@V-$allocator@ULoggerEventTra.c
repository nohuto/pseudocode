/*
 * XREFs of ?resize@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x180049B58
 * Callers:
 *     ?FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001C900 (-FindTracesByWildcardName@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@GU-$c.c)
 * Callees:
 *     ?_Reserve@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049C88 (-_Reserve@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventT.c)
 *     ??$_Uninit_def_fill_n@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@U123@@std@@YAXPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049E18 (--$_Uninit_def_fill_n@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV-$allocator@ULogg.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // r8
  unsigned __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(v4 * (__int128)0x1F16D4C4401F16D5LL) >> 64) >> 63;
  v6 = v4 / 4216;
  if ( v4 / 4216 > a2 )
  {
    v7 = a2 - v6;
  }
  else
  {
    if ( v4 / 4216 >= a2 )
      return result;
    std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Reserve(a1, a2 - v6);
    try
    {
      std::_Uninit_def_fill_n<Microsoft::Diagnostics::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>,Microsoft::Diagnostics::LoggerEventTraceProperties>(*(void **)(a1 + 8));
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Tidy(a1);
      throw;
    }
    v7 = a2 - (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 4216LL;
  }
  result = 4216 * v7;
  *(_QWORD *)(a1 + 8) += 4216 * v7;
  return result;
}
