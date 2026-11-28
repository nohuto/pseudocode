/*
 * XREFs of ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A7700
 * Callers:
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18001D058 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A623C (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A72D4 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802A7694 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SetupToolPreview(InputDialMenuStateModel *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x56Bu,
    "_SetupToolPreview");
  v2 = InputDialMenuStateModel::_SetMenuVisibility(this, Hidden);
  if ( v2 < 0 )
  {
    v3 = 1388;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = this->_stateModelHandler->AnimatePreviewMenuIn(this->_stateModelHandler);
  if ( v2 < 0 )
  {
    v3 = 1389;
    goto LABEL_3;
  }
  v2 = this->_stateModelHandler->StartToolPreviewDismissTimer(this->_stateModelHandler);
  if ( v2 < 0 )
  {
    v3 = 1390;
    goto LABEL_3;
  }
  return 0LL;
}
