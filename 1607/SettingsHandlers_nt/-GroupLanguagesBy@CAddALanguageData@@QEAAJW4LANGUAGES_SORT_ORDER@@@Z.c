/*
 * XREFs of ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x18029E7A4
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180128CC0 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??4?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180127BE8 (--4-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?VectorFromDelimitedString@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x18012C128 (-VectorFromDelimitedString@@YA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A3410 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAddALanguageData::GroupLanguagesBy(__int64 a1)
{
  const WCHAR *v2; // rsi
  size_t v3; // rax
  const WCHAR *v4; // rdx
  void *v5; // rdi
  __int64 v6; // rbx
  int ChildLanguages; // ebx
  _QWORD *v8; // rax
  HSTRING string; // [rsp+30h] [rbp-68h] BYREF
  PCWSTR v11[2]; // [rsp+38h] [rbp-60h] BYREF
  void *v12[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp-30h] BYREF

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
        v8 = VectorFromDelimitedString(v12, (__int64)v11[0]);
        std::vector<std::wstring const>::operator=((_QWORD *)(a1 + 1040), v8);
        std::vector<std::wstring const>::_Tidy(v12);
      }
      catch ( std::bad_alloc )
      {
        LODWORD(v11[0]) = -2147024882;
        ChildLanguages = -2147024882;
      }
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)ChildLanguages;
}
