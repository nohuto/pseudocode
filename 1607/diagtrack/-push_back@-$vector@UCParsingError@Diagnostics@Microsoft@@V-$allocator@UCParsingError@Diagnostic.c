/*
 * XREFs of ?push_back@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUCParsingError@Diagnostics@Microsoft@@@Z @ 0x180111074
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180110FBC (-_Reserve@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostics.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CParsingError>::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi

  v3 = a2;
  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = std::vector<Microsoft::Diagnostics::CParsingError>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
      goto LABEL_10;
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 48;
    if ( v4 == a1[2] )
      result = std::vector<Microsoft::Diagnostics::CParsingError>::_Reserve(a1);
    v7 = a1[1];
    if ( v7 )
    {
      v3 = *a1 + 48 * v6;
LABEL_10:
      std::wstring::wstring((_QWORD *)v7, (_QWORD *)v3);
      *(_DWORD *)(v7 + 32) = *(_DWORD *)(v3 + 32);
      result = *(_QWORD *)(v3 + 36);
      *(_QWORD *)(v7 + 36) = result;
    }
  }
  a1[1] += 48LL;
  return result;
}
