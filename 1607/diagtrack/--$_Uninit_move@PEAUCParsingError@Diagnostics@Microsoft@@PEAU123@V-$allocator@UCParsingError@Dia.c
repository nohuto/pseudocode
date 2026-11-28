/*
 * XREFs of ??$_Uninit_move@PEAUCParsingError@Diagnostics@Microsoft@@PEAU123@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@U123@@std@@YAPEAUCParsingError@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180110B18
 * Callers:
 *     ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110E94 (-_Reallocate@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnost.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<Microsoft::Diagnostics::CParsingError *,Microsoft::Diagnostics::CParsingError *,std::allocator<Microsoft::Diagnostics::CParsingError>,Microsoft::Diagnostics::CParsingError>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdi
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, (_QWORD *)v5);
          *((_DWORD *)v3 + 8) = *(_DWORD *)(v5 + 32);
          *(_QWORD *)((char *)v3 + 36) = *(_QWORD *)(v5 + 36);
        }
        v3 += 6;
        v8 = v3;
        v5 += 48LL;
      }
      while ( v5 != a2 );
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
