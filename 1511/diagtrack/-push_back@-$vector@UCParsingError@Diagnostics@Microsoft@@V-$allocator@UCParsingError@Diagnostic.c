/*
 * XREFs of ?push_back@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUCParsingError@Diagnostics@Microsoft@@@Z @ 0x180106D88
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180037F44 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@UCParsingError@Diagnostics@Microsoft@@V?$allocator@UCParsingError@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180106CD0 (-_Reserve@-$vector@UCParsingError@Diagnostics@Microsoft@@V-$allocator@UCParsingError@Diagnostics.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CParsingError>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  _DWORD *v7; // rsi

  v3 = a2;
  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<Microsoft::Diagnostics::CParsingError>::_Reserve((__int64)a1);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 48;
    if ( v4 == a1[2] )
      result = (unsigned __int64)std::vector<Microsoft::Diagnostics::CParsingError>::_Reserve((__int64)a1);
    v3 = *a1 + 48 * v6;
  }
  v7 = (_DWORD *)a1[1];
  if ( v7 )
  {
    std::wstring::wstring((_QWORD *)a1[1], (_QWORD *)v3);
    v7[8] = *(_DWORD *)(v3 + 32);
    v7[9] = *(_DWORD *)(v3 + 36);
    result = *(unsigned int *)(v3 + 40);
    v7[10] = result;
  }
  a1[1] += 48LL;
  return result;
}
