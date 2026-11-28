/*
 * XREFs of ?_NavigateNextPage@InputGlobalToolHandler@@CAJH@Z @ 0x1802D2328
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1802D1064 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z @ 0x1802D23A8 (-_SendKeyboardKeyCombo@InputGlobalToolHandler@@CAJGG@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_NavigateNextPage(int rotationDelta)
{
  unsigned __int16 v1; // ax
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !rotationDelta )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147024809);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x169u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      -2147024809);
    __debugbreak();
  }
  v1 = 37;
  if ( rotationDelta > 0 )
    v1 = 39;
  v2 = InputGlobalToolHandler::_SendKeyboardKeyCombo(0x12u, v1);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x16Au,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v2);
  return v3;
}
