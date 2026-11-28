/*
 * XREFs of std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___ @ 0x180095244
 * Callers:
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010776C (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_strin.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800953AC (--$_Uninitialized_move_al_unchecked@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@.c)
 *     ??$_Uninitialized_value_construct_n1@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180095404 (--$_Uninitialized_value_construct_n1@PEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@.c)
 *     ?_Change_array@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@_K1@Z @ 0x18009759C (-_Change_array@-$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V-$allocator@UL.c)
 */

unsigned __int64 __fastcall std::vector_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::Utils::LoggerEventTraceProperties___::_Resize__lambda_49da04c3b91be5cbff70bf9a5390babf___(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  char *v10; // r15

  v4 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 4216LL;
  v5 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x1F16D4C4401F16D5LL) >> 64) >> 63;
  v7 = v5 / 4216;
  if ( a2 <= v5 / 4216 )
  {
    if ( a2 <= v4 )
    {
      if ( a2 == v4 )
        return result;
      result = *(_QWORD *)a1 + 4216 * a2;
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(*(void **)(a1 + 8));
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0xF8B6A62200F8BLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 >> 1;
    if ( v7 <= 0xF8B6A62200F8BLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < a2 )
        v9 = a2;
    }
    else
    {
      v9 = a2;
    }
    v10 = (char *)std::_Allocate(v9, 0x1078uLL, 1);
    try
    {
      std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(&v10[4216 * v4]);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v9, 0x1078uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array(a1, v10, a2, v9);
  }
  return result;
}
