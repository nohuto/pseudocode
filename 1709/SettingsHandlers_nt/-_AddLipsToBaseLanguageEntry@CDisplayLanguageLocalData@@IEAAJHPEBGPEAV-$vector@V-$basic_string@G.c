/*
 * XREFs of ?_AddLipsToBaseLanguageEntry@CDisplayLanguageLocalData@@IEAAJHPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180201258
 * Callers:
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18020110C (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180129E7C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180129E7C.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180202138 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_AddLipsToBaseLanguageEntry(
        __int64 a1,
        __int64 a2,
        void **a3,
        _QWORD *a4)
{
  _QWORD *v4; // r15
  void **v5; // r14
  int v6; // esi
  void **v7; // rbx
  void **v8; // rax
  void **v10; // [rsp+28h] [rbp-70h]
  void *v16[4]; // [rsp+58h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = 0;
  v7 = a3;
  v10 = a3;
  std::vector<std::wstring>::clear(a4);
  while ( v7 < (void **)((char *)v5 + 3402) && *(_WORD *)v7 )
  {
    try
    {
      v8 = std::wstring::wstring(v16, v7);
      std::vector<std::wstring>::push_back(v4, v8);
      std::wstring::_Tidy(v16, 1, 0LL);
    }
    catch ( std::bad_alloc )
    {
      v6 = -2147024882;
      v7 = v10;
      v5 = a3;
      v4 = a4;
    }
    if ( v6 < 0 )
      break;
    v7 = (void **)((char *)v7 + 2 * wcsnlen((const wchar_t *)v7, 1701 - (((char *)v7 - (char *)v5) >> 1)) + 2);
    v10 = v7;
  }
  return (unsigned int)v6;
}
