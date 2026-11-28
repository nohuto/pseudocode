/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x14000225C
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001250 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ACF0 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140002478 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  int IsBoundToConsole; // eax
  unsigned int v3; // edx

  IsBoundToConsole = CSession::IsBoundToConsole(this);
  v3 = 0;
  if ( !IsBoundToConsole )
    return *((_DWORD *)this + 72) != 0;
  return v3;
}
