/*
 * XREFs of ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z @ 0x18001E810
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18001DA3C (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::ClearCustomItems(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(this->_menuStateModel._Myptr, menuWindow, sectionId);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1DEu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3);
  return v4;
}
