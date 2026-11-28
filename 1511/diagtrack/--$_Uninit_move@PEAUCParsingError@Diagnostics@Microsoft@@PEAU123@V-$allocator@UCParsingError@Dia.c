/*
 * XREFs of ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180106818
 * Callers:
 *     ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180106BA8 (-_Reallocate@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnost.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void **__fastcall std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
        _DWORD *a1,
        _DWORD *a2,
        void **a3)
{
  void **v3; // rbx
  _DWORD *v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v5 = a1 + 8;
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, (_QWORD *)v5 - 4);
          *((_DWORD *)v3 + 8) = *v5;
          *((_DWORD *)v3 + 9) = v5[1];
          *((_DWORD *)v3 + 10) = v5[2];
        }
        v3 += 6;
        v8 = v3;
        v5 += 12;
      }
      while ( v5 - 8 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 6 )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
