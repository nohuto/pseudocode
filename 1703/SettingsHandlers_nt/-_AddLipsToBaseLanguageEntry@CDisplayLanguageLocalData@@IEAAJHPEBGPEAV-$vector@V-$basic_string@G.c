/*
 * XREFs of ?_AddLipsToBaseLanguageEntry@CDisplayLanguageLocalData@@IEAAJHPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180242F88
 * Callers:
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x180242E3C (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x18005D5D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180117504 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180117504.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_AddLipsToBaseLanguageEntry(
        __int64 a1,
        __int64 a2,
        void **a3,
        _QWORD *a4)
{
  _QWORD *v4; // rdi
  void **v5; // r13
  int v6; // r14d
  void **v7; // rbx
  void **v8; // r12
  void **i; // r15
  void **v10; // rax
  void **v12; // [rsp+28h] [rbp-80h]
  void *v18[4]; // [rsp+58h] [rbp-50h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = 0;
  v7 = a3;
  v12 = a3;
  v8 = (void **)a4[1];
  for ( i = (void **)*a4; i != v8; i += 4 )
    std::wstring::`scalar deleting destructor'(i);
  v4[1] = *v4;
  while ( v7 < (void **)((char *)v5 + 3402) && *(_WORD *)v7 )
  {
    try
    {
      v10 = std::wstring::wstring(v18, v7);
      std::vector<std::wstring>::push_back(v4, v10);
      std::wstring::_Tidy(v18, 1, 0LL);
    }
    catch ( std::bad_alloc )
    {
      v6 = -2147024882;
      v7 = v12;
      v5 = a3;
      v4 = a4;
    }
    if ( v6 < 0 )
      break;
    v7 = (void **)((char *)v7 + 2 * wcsnlen((const wchar_t *)v7, 1701 - (((char *)v7 - (char *)v5) >> 1)) + 2);
    v12 = v7;
  }
  return (unsigned int)v6;
}
