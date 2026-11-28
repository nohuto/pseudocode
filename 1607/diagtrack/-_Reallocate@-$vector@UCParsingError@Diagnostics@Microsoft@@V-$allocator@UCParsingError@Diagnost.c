/*
 * XREFs of ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110E94
 * Callers:
 *     ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110FBC (-_Reserve@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostics.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180110B18 (--$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocator@UCParsingError@Dia.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CParsingError>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rax
  char *v5; // rsi
  _QWORD *v6; // r12
  _QWORD *v7; // rdi
  __int64 v8; // r14
  __int64 result; // rax
  char *v10; // [rsp+70h] [rbp+8h]

  v4 = (char *)std::_Allocate(a2, 0x30uLL);
  v5 = v4;
  v10 = v4;
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Deallocate(v10, a2, 0x30uLL);
    throw;
  }
  v6 = (_QWORD *)a1[1];
  v7 = (_QWORD *)*a1;
  v8 = ((__int64)v6 - *a1) / 48;
  if ( *a1 )
  {
    while ( v7 != v6 )
    {
      std::wstring::_Tidy(v7, 1, 0LL);
      v7 += 6;
    }
    std::_Deallocate((char *)*a1, (a1[2] - *a1) / 48, 0x30uLL);
  }
  a1[2] = (__int64)&v5[48 * a2];
  result = (__int64)&v5[48 * v8];
  a1[1] = result;
  *a1 = (__int64)v5;
  return result;
}
