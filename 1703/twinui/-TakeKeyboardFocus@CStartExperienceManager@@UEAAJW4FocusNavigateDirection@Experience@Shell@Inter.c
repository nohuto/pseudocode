/*
 * XREFs of ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x180018740
 * Callers:
 *     <none>
 * Callees:
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x180010B78 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z @ 0x18001879C (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::TakeKeyboardFocus(CStartExperienceManager *this, unsigned int navDir)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CSingleViewShellExperience::BringToForeground((CSingleViewShellExperience *)&this->m_launchResultEvent);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3CDu,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v4);
  }
  else
  {
    v6 = CStartExperienceManager::ReactivateHelper(
           (CStartExperienceManager *)((char *)this - 32),
           L"OnReceivingKeyboardFocus",
           navDir);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3CEu,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v6);
  }
  return v5;
}
