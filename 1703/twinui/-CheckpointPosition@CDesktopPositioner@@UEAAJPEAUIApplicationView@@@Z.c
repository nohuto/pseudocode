/*
 * XREFs of ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180023CC0
 * Callers:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___::Invoke @ 0x180022500 (ShellPositionerHelpers--ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___--Inv.c)
 * Callees:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180023B1C (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDesktopPositioner::CheckpointPosition(CDesktopPositioner *this, IApplicationView *view)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CDesktopPositioner::_PersistPosition((CDesktopPositioner *)((char *)this - 80), view);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB7u,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v2);
  return v3;
}
