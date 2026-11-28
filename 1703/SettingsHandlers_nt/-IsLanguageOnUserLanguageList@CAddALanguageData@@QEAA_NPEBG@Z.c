/*
 * XREFs of ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180241F64
 * Callers:
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011056C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180195EE8 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_180195EE8.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x180242018 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ @ 0x1802421AC (-_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180242238 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 */

bool __fastcall CAddALanguageData::IsLanguageOnUserLanguageList(CAddALanguageData *this, unsigned __int16 *Src)
{
  bool v4; // bl
  CAddALanguageData *v5; // rcx
  void **v6; // rax
  __int64 v7; // rbx
  bool v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  void *v11[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( CAddALanguageData::_IsImeLocaleRegionalVariant(this, Src) )
  {
    v9 = 0;
    if ( (int)CAddALanguageData::IsParentLanguage(v5, Src, &v9) >= 0 && !v9 )
      return CAddALanguageData::_IsAnyLanguageOnQueryOnUserList(this);
  }
  else
  {
    v6 = std::wstring::wstring(v11, (void **)Src);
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
