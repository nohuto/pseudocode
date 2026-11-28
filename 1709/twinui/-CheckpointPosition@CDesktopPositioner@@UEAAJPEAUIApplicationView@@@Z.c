/*
 * XREFs of ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180014B20
 * Callers:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___::Invoke @ 0x1800131C0 (ShellPositionerHelpers--ShellPositionerCallback__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___--Inv.c)
 * Callees:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800149D8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDesktopPositioner::CheckpointPosition(CDesktopPositioner *this, IApplicationView *view)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CDesktopPositioner::_PersistPosition((CDesktopPositioner *)((char *)this - 104), view);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC2u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v2);
  return v3;
}
