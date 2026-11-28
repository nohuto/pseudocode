/*
 * XREFs of std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___ @ 0x180072BE0
 * Callers:
 *     ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C (-FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_stri.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_default_fill_n1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@_KAEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800723BC (--$_Uninitialized_default_fill_n1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_KV-$all.c)
 *     ?_Change_array@?$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAULoggerEventTraceProperties@Diagnostics@Microsoft@@_K1@Z @ 0x180072B80 (-_Change_array@-$vector@ULoggerEventTraceProperties@Diagnostics@Microsoft@@V-$allocator@ULoggerE.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@ULoggerEventTraceProperties@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180072CE8 (--$_Uninitialized_move_al_unchecked1@PEAULoggerEventTraceProperties@Diagnostics@Microsoft@@PEAU1.c)
 */

__int64 __fastcall std::vector_Microsoft::Diagnostics::LoggerEventTraceProperties_std::allocator_Microsoft::Diagnostics::LoggerEventTraceProperties___::_Resize__lambda_91eedb90e6f7d13eedc6dad17999ea11___(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 result; // rax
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
      result = (__int64)std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>>(
                          *(char **)(a1 + 8),
                          a2 - v4);
    }
    *(_QWORD *)(a1 + 8) = result;
  }
  else
  {
    if ( a2 > 0xF8B6A62200F8BLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 >> 1;
    if ( v7 > 0xF8B6A62200F8BLL - (v7 >> 1) )
    {
      v9 = a2;
    }
    else
    {
      v9 = v8 + v7;
      if ( v8 + v7 < a2 )
        v9 = a2;
    }
    v10 = (char *)std::_Allocate(v9, 0x1078uLL);
    try
    {
      std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::LoggerEventTraceProperties *,unsigned __int64,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>>(
        &v10[4216 * v4],
        a2 - v4);
      std::_Uninitialized_move_al_unchecked1<Microsoft::Diagnostics::LoggerEventTraceProperties *,Microsoft::Diagnostics::LoggerEventTraceProperties *,std::allocator<Microsoft::Diagnostics::LoggerEventTraceProperties>>(
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v10, v9, 0x1078uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::LoggerEventTraceProperties>::_Change_array(a1, (__int64)v10, a2, v9);
  }
  return result;
}
