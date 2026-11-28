/*
 * XREFs of ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802D23A8
 * Callers:
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x1802D0D48 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z @ 0x1802D2290 (-_JumpToNextAccessibleElement@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z @ 0x1802D2328 (-_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z @ 0x1802D289C (-_UndoRedo@InputGlobalToolHandler@@CAJPEBGH@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall InputGlobalToolHandler::_SendKeyboardKeyCombo(unsigned __int16 vk1, unsigned __int16 vk2)
{
  const char *v4; // r9
  tagINPUT input[4]; // [rsp+20h] [rbp-59h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  memset_0(input, 0, sizeof(input));
  input[0].mi.dy = 0;
  input[1].mi.dy = 0;
  input[0].type = 1;
  input[1].type = 1;
  input[2].type = 1;
  input[3].type = 1;
  input[0].ki.wVk = vk1;
  input[1].ki.wVk = vk2;
  input[2].ki.wVk = vk2;
  input[2].mi.dy = 2;
  input[3].ki.wVk = vk1;
  input[3].mi.dy = 2;
  if ( SendInput(4u, input, 40) )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x8Eu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             v4);
}
