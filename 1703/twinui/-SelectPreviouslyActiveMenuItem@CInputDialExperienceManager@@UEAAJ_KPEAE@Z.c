/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z @ 0x1802A0900
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A43A4 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectPreviouslyActiveMenuItem(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        bool *isSelectionSuccessful)
{
  InputDialMenuStateModel *Myptr; // rcx
  HRESULT active; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isSelectionValid; // [rsp+30h] [rbp+8h] BYREF

  Myptr = this->_menuStateModel._Myptr;
  isSelectionValid = 0;
  active = InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(Myptr, menuWindow, &isSelectionValid);
  v6 = active;
  if ( active >= 0 )
  {
    *isSelectionSuccessful = isSelectionValid;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F5u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      active);
    return v6;
  }
}
