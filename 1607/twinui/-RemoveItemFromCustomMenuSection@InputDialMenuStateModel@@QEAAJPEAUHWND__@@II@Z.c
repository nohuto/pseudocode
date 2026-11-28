/*
 * XREFs of ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1803A4AF0
 * Callers:
 *     ?RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z @ 0x18039FC60 (-RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A73CC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1803A8DC8 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x1803C9CF8 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveItemFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  int active; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    290,
    "RemoveItemFromCustomMenuSection: View window hwnd=0x%08x",
    (_DWORD)a2);
  active = AppCustomizedMenuMap::RemoveToolFromMenuSection((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  v9 = active;
  if ( active < 0 )
  {
    v10 = 291LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return v9;
  }
  active = InputDialMenuStateModel::_DismissMenu(this);
  v9 = active;
  if ( active < 0 )
  {
    v10 = 292LL;
    goto LABEL_3;
  }
  active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
  v9 = active;
  if ( active < 0 )
  {
    v10 = 293LL;
    goto LABEL_3;
  }
  return 0LL;
}
