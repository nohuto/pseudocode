/*
 * XREFs of ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802A3E24
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z @ 0x18029E640 (-GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802C66F0 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::GetActiveItem(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int *sectionId,
        unsigned int *itemId)
{
  HRESULT ActiveTool; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x183u,
    "GetActiveItem: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  ActiveTool = AppCustomizedMenuMap::GetActiveTool(&this->_appCustomizedMenuMap, viewWindow, sectionId, itemId);
  v9 = ActiveTool;
  if ( ActiveTool >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x184u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    ActiveTool);
  return v9;
}
