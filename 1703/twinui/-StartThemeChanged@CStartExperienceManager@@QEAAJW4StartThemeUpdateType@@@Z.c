/*
 * XREFs of ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z @ 0x180260EB0
 * Callers:
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x1800410E0 (-OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z @ 0x18001879C (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::StartThemeChanged(
        CStartExperienceManager *this,
        unsigned int themeUpdateType)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CStartExperienceManager::ReactivateHelper(this, (wchar_t *)L"OnStartThemeChanged", themeUpdateType);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3C3u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v2);
  return v3;
}
