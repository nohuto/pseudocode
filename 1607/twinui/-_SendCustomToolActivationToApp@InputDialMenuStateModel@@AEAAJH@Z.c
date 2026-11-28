/*
 * XREFs of ?_SendCustomToolActivationToApp@InputDialMenuStateModel@@AEAAJH@Z @ 0x1803A8CCC
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1803A76E8 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1803CA5C8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_SendCustomToolActivationToApp(HWND *this, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    444,
    "_SendCustomToolActivationToApp: viewIndex = %d",
    a2);
  v4 = AppCustomizedMenuMap::SendCustomToolActivationToApp((AppCustomizedMenuMap *)(this + 1), this[40], a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BD,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
