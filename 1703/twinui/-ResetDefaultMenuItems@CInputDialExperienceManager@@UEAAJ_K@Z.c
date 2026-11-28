/*
 * XREFs of ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x1802A0780
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802C89FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::ResetDefaultMenuItems(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow)
{
  InputDialMenuStateModel *Myptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Myptr = this->_menuStateModel._Myptr;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x18Bu,
    "ResetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)menuWindow);
  AppCustomizedMenuMap::ResetGlobalTools(&Myptr->_appCustomizedMenuMap, menuWindow);
  v4 = InputDialMenuStateModel::_DismissMenu(Myptr);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18Du,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1FCu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
  return (unsigned int)v5;
}
