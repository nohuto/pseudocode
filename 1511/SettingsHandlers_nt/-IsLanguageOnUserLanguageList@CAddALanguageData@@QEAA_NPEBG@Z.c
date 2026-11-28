/*
 * XREFs of ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18022D06C
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011BFB8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801742D8 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_1801742D8.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x18022D128 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ @ 0x18022D270 (-_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x18022D304 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 */

bool __fastcall CAddALanguageData::IsLanguageOnUserLanguageList(CAddALanguageData *this, const unsigned __int16 *a2)
{
  bool v4; // bl
  CAddALanguageData *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  bool v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( CAddALanguageData::_IsImeLocaleRegionalVariant(this, a2) )
  {
    v9 = 0;
    if ( (int)CAddALanguageData::IsParentLanguage(v5, a2, &v9) >= 0 && !v9 )
      return CAddALanguageData::_IsAnyLanguageOnQueryOnUserList(this);
  }
  else
  {
    v6 = std::wstring::wstring((__int64)v11);
    v7 = *((_QWORD *)this + 134);
    v4 = *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
            &v10,
            *((_QWORD *)this + 133),
            v7,
            v6) != v7;
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  return v4;
}
