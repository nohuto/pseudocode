/*
 * XREFs of std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___ @ 0x1800AD200
 * Callers:
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z @ 0x1800AD7EC (--0IoRequest@Diagnostics@Microsoft@@QEAA@W4IoRequestType@12@_KK@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800C7294 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180135A1C (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@PEBX_KAEAV-$vect.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180039D50 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180044978 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 */

char *__fastcall std::vector_unsigned_char_std::allocator_unsigned_char___::_Resize__lambda_2b51424039c320f102fd798e073c89b2___(
        __int64 a1,
        unsigned __int64 a2)
{
  char *v4; // rcx
  unsigned __int64 v5; // rsi
  char *result; // rax
  unsigned __int64 v7; // r15
  char *v8; // r14
  char *v9; // rbx

  v4 = *(char **)a1;
  v5 = *(_QWORD *)(a1 + 8) - (_QWORD)v4;
  result = (char *)(*(_QWORD *)(a1 + 16) - (_QWORD)v4);
  if ( a2 <= (unsigned __int64)result )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        result = &v4[a2];
        *(_QWORD *)(a1 + 8) = &v4[a2];
      }
    }
    else
    {
      v9 = &v4[a2];
      result = (char *)memset(*(void **)(a1 + 8), 0, (size_t)&v4[a2 - *(_QWORD *)(a1 + 8)]);
      *(_QWORD *)(a1 + 8) = v9;
    }
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<unsigned char>::_Calculate_growth((_QWORD *)a1, a2);
    v8 = (char *)std::_Allocate(v7, 1uLL, 1);
    try
    {
      memset(&v8[v5], 0, a2 - v5);
      memmove(v8, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v8, v7, 1uLL);
      throw;
    }
    return (char *)std::vector<unsigned char>::_Change_array(a1, (__int64)v8, a2, v7);
  }
  return result;
}
