/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A43A4
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z @ 0x1802A0900 (-SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z.c)
 * Callees:
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D058 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18001D2AC (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802C8AD0 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        bool *isSelectionSuccessful)
{
  HRESULT active; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1F2u,
    "SelectPreviouslyActiveMenuItem: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  InputDialMenuStateModel::UpdateActiveApp(this);
  active = AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
             &this->_appCustomizedMenuMap,
             viewWindow,
             this->_foregroundApp,
             isSelectionSuccessful);
  if ( active < 0 )
  {
    v7 = 500;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    return (unsigned int)active;
  }
  if ( *isSelectionSuccessful )
  {
    active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
    if ( active < 0 )
    {
      v7 = 503;
      goto LABEL_3;
    }
  }
  return 0LL;
}
