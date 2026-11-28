/*
 * XREFs of ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110FBC
 * Callers:
 *     ?push_back@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUCParsingError@Diagnostics@Microsoft@@@Z @ 0x180111074 (-push_back@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostic.c)
 * Callees:
 *     ?_Reallocate@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110E94 (-_Reallocate@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnost.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CParsingError>::_Reserve(__int64 *a1)
{
  __int64 v1; // r8
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (unsigned __int64)((unsigned __int128)((a1[2] - v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  if ( !((a1[2] - v1) / 48) )
  {
    v3 = (v1 - *a1) / 48;
    if ( v3 == 0x555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (a1[2] - *a1) / 48;
    if ( 0x555555555555555LL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<Microsoft::Diagnostics::CParsingError>::_Reallocate(a1, v6);
  }
  return result;
}
