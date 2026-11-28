/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x1400035E0
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002270 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( MEMORY[0x7FFE02D8] != *((_DWORD *)this + 22) )
    return *((_DWORD *)this + 73) != 0;
  return v1;
}
