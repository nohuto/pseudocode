/*
 * XREFs of ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18019E5A0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18019E804 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_IsApplicable(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rdi
  int CustomThemeId; // eax
  SystemSettings::Personalization::ThemeHelper *v5; // rcx
  unsigned int v6; // ebx
  unsigned int CurrentThemeId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 240);
  *a2 = 0;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                    (int *)this + 60);
  v6 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x262,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)CustomThemeId);
    return v6;
  }
  if ( *v2 != -1 )
  {
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v5, &v10);
    v6 = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x271,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)CurrentThemeId);
        return v6;
      }
    }
    else if ( *v2 != v10 )
    {
      *a2 = 1;
    }
  }
  return 0LL;
}
