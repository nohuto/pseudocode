/*
 * XREFs of ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x1801FF430
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BB440 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180122AA8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18016C0F8 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_18016C0F8.c)
 *     ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x1801FF4E8 (-IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z.c)
 *     ?_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ @ 0x1801FF67C (-_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ.c)
 *     ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x1801FF708 (-_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z.c)
 */

char __fastcall CAddALanguageData::IsLanguageOnUserLanguageList(CAddALanguageData *this, unsigned __int16 *Src)
{
  char v4; // bl
  CAddALanguageData *v5; // rcx
  void **v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  bool v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  void *v12[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( CAddALanguageData::_IsImeLocaleRegionalVariant(this, Src) )
  {
    v10 = 0;
    if ( (int)CAddALanguageData::IsParentLanguage(v5, Src, &v10) >= 0 && !v10 )
      return CAddALanguageData::_IsAnyLanguageOnQueryOnUserList(this);
  }
  else
  {
    v6 = std::wstring::wstring(v12, (void **)Src);
    v7 = *((_QWORD *)this + 134);
    v8 = *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
            &v11,
            *((_QWORD *)this + 133),
            v7,
            v6);
    std::wstring::_Tidy(v12, 1, 0LL);
    return v8 != v7;
  }
  return v4;
}
