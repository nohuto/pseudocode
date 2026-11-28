/*
 * XREFs of ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x1801FE0D8
 * Callers:
 *     ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z @ 0x1800385CC (-_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801247EC (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FDA54 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 */

__int64 __fastcall CLanguagesHubData::SaveUserLanguageList(CLanguagesHubData *this)
{
  unsigned __int16 **v1; // rdx
  unsigned int v2; // ebx
  __int64 result; // rax
  unsigned __int16 *v4[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v5[4]; // [rsp+48h] [rbp-30h] BYREF

  try
  {
    DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
      v4,
      *(_QWORD **)this,
      *((_QWORD **)this + 1));
    v1 = v4;
    if ( v4[3] >= (unsigned __int16 *)8 )
      v1 = (unsigned __int16 **)v4[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v5, (const WCHAR *)v1);
    v2 = SetUserLanguages(59LL, v5[0]);
    std::wstring::_Tidy((void **)v4, 1, 0LL);
    result = v2;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
