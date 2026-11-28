/*
 * XREFs of ?BringToForeground@CStartExperienceManager@@UEAAJXZ @ 0x180018690
 * Callers:
 *     <none>
 * Callees:
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x180010B78 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::BringToForeground(CStartExperienceManager *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_hostExperiencePriorityManipulator.ptr_ )
    return 0LL;
  if ( !LODWORD(this->_viewExperience._aumid.hstr_) )
    return 0LL;
  v1 = CSingleViewShellExperience::BringToForeground((CSingleViewShellExperience *)&this->m_launchResultEvent);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3D7u,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    v1);
  return v2;
}
