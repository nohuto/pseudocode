/*
 * XREFs of ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FF26C
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$WstringContainerFromDelimitedString@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18011E990 (--$WstringContainerFromDelimitedString@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180121D6C (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18016F20C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAddALanguageData::GroupLanguagesBy(__int64 a1)
{
  const WCHAR *v2; // rsi
  size_t v3; // rax
  const WCHAR *v4; // rdx
  __int64 v5; // rdi
  void *v6; // rbx
  int ChildLanguages; // ebx
  void **v8; // rax
  HSTRING string; // [rsp+30h] [rbp-68h] BYREF
  PCWSTR v11[2]; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-50h] BYREF
  void *v13[4]; // [rsp+68h] [rbp-30h] BYREF

  v11[1] = (PCWSTR)-2LL;
  v2 = 0LL;
  if ( wcsnlen((const wchar_t *)a1, 0x104uLL) )
    v2 = (const WCHAR *)a1;
  v3 = wcsnlen((const wchar_t *)(a1 + 520), 0x104uLL);
  v4 = 0LL;
  if ( v3 )
    v4 = (const WCHAR *)(a1 + 520);
  string = 0LL;
  if ( v4 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v4);
    v5 = v12[0];
  }
  else
  {
    v5 = 0LL;
  }
  if ( v2 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v2);
    v6 = v13[0];
  }
  else
  {
    v6 = 0LL;
  }
  WindowsDeleteString(string);
  string = 0LL;
  ChildLanguages = LanguagesDatabaseGetChildLanguages(v6, 2LL, v5);
  v11[0] = 0LL;
  if ( ChildLanguages >= 0 )
  {
    ChildLanguages = Windows::Internal::String::GetLpcwstr(&string, v11);
    if ( ChildLanguages >= 0 )
    {
      try
      {
        v8 = std::wstring::wstring(v13, (void **)v11[0]);
        WstringContainerFromDelimitedString<std::vector<std::wstring const>>(v12, v8);
        std::wstring::_Tidy(v13, 1, 0LL);
        std::vector<std::wstring const>::operator=((_QWORD *)(a1 + 1040), v12);
        std::vector<std::wstring const>::_Tidy((__int64)v12);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v11[0]) = -2147024882;
        ChildLanguages = -2147024882;
      }
    }
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)ChildLanguages;
}
