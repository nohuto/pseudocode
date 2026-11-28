/*
 * XREFs of ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180106BA8
 * Callers:
 *     ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180106CD0 (-_Reserve@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostics.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180106818 (--$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V-$allocator@UCParsingError@Dia.c)
 */

void **__fastcall std::vector<Microsoft::Diagnostics::CParsingError>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  void **v4; // rbx
  void **v5; // r12
  void **v6; // r14
  __int64 v7; // r15
  void **result; // rax
  void **v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v4 = (void **)operator new(48 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 48;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      std::wstring::_Tidy(v6, 1, 0LL);
      v6 += 6;
    }
    operator delete(*a1);
  }
  a1[2] = &v4[6 * a2];
  result = &v4[6 * v7];
  a1[1] = result;
  *a1 = v4;
  return result;
}
