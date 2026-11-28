/*
 * XREFs of ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z @ 0x18001E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001D99C (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SetSelectedMenuItem(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId,
        unsigned int itemId)
{
  HRESULT active; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  active = InputDialMenuStateModel::SetActiveItemForCustomMenuSection(
             this->_menuStateModel._Myptr,
             menuWindow,
             sectionId,
             itemId);
  v5 = active;
  if ( active >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x20Bu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    active);
  return v5;
}
