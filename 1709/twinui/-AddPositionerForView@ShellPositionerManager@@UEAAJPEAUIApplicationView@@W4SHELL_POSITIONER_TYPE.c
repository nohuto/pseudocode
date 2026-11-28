/*
 * XREFs of ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E0090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x1803E02B8 (-ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 */

__int64 __fastcall ShellPositionerManager::AddPositionerForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE positionerType)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ShellPositionerManager::ChangePositionerForView(
         (ShellPositionerManager *)((char *)this - 88),
         view,
         positionerType,
         0);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEFu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v3);
  return v4;
}
