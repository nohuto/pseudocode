/*
 * XREFs of ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x18001DAD0
 * Callers:
 *     ?RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z @ 0x18001E870 (-RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z.c)
 * Callees:
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18001A4C8 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D0D0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18001D1E0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveItemFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        unsigned int itemId)
{
  HRESULT active; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x164u,
    "RemoveItemFromCustomMenuSection: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  active = AppCustomizedMenuMap::RemoveToolFromMenuSection(&this->_appCustomizedMenuMap, viewWindow, sectionId, itemId);
  if ( active < 0 )
  {
    v10 = 357;
  }
  else
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    if ( active < 0 )
    {
      v10 = 358;
    }
    else
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, viewWindow);
      if ( active >= 0 )
        return 0LL;
      v10 = 359;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
  return (unsigned int)active;
}
