/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18019FDD0
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A02A0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x18029EA5C (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 *     ?_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ @ 0x18029EC60 (-_IsAnyLanguageOnQueryOnUserList@CAddALanguageData@@AEAA_NXZ.c)
 *     ?_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z @ 0x1802A17D4 (-_IsInputMethodInstalled@CSupportedInputMethodsData@@AEAA_NPEBG@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801311F8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *i; // rbx
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 4 )
  {
    if ( !(unsigned int)std::wstring::compare(i, a4) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
