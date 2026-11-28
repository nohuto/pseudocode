/*
 * XREFs of ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18001DA3C
 * Callers:
 *     ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z @ 0x18001E810 (-ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z.c)
 * Callees:
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18001A5C0 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18001D1E0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId)
{
  HRESULT active; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x16Eu,
    "RemoveAllItemsFromCustomMenuSection: View window hwnd=0x%08x, sectionId = %d",
    (_DWORD)viewWindow,
    sectionId);
  active = AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(&this->_appCustomizedMenuMap, viewWindow, sectionId);
  if ( active < 0 )
  {
    v8 = 367;
  }
  else
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    if ( active < 0 )
    {
      v8 = 368;
    }
    else
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, viewWindow);
      if ( active >= 0 )
        return 0LL;
      v8 = 369;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
  return (unsigned int)active;
}
