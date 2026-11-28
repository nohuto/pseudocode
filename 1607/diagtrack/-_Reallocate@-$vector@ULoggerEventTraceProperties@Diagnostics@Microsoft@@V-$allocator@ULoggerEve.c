/*
 * XREFs of ?_Reallocate@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049D3C
 * Callers:
 *     ?_Reserve@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180049C88 (-_Reserve@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerEventT.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049DE8 (--$_Uninit_move@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V-$allocator@ULogg.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Reallocate(
        char **a1,
        unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rdi
  __int64 v6; // rsi
  char *result; // rax
  char *v8; // [rsp+60h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x1078uLL);
  v5 = v4;
  v8 = v4;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::LoggerEventTraceProperties *,Microsoft::Diagnostics::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>,Microsoft::Diagnostics::LoggerEventTraceProperties>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v8, a2, 0x1078uLL);
    throw;
  }
  v6 = (a1[1] - *a1) / 4216;
  if ( *a1 )
    std::_Deallocate(*a1, (a1[2] - *a1) / 4216, 0x1078uLL);
  a1[2] = &v5[4216 * a2];
  result = &v5[4216 * v6];
  a1[1] = result;
  *a1 = v5;
  return result;
}
