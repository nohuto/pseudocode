/*
 * XREFs of ?_AddLipsToBaseLanguageEntry@CDisplayLanguageLocalData@@IEAAJHPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022E8A8
 * Callers:
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18022E754 (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Destroy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180175280 (-_Destroy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180175490 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayLanguageLocalData::_AddLipsToBaseLanguageEntry(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        __int64 *a4)
{
  __int64 *v4; // r14
  const wchar_t *v5; // r15
  int v6; // edi
  const wchar_t *v7; // rbx
  _QWORD *v8; // rax
  const wchar_t *v10; // [rsp+30h] [rbp-88h]
  _QWORD v16[4]; // [rsp+68h] [rbp-50h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = 0;
  v7 = a3;
  v10 = a3;
  std::vector<std::wstring const>::_Destroy(a1, (_QWORD *)*a4, (_QWORD *)a4[1]);
  v4[1] = *v4;
  while ( v7 < v5 + 1701 && *v7 )
  {
    try
    {
      v8 = (_QWORD *)std::wstring::wstring((__int64)v16);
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
    v7 += wcsnlen(v7, 1701 - (v7 - v5)) + 1;
    v10 = v7;
  }
  return (unsigned int)v6;
}
