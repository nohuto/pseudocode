/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x1801A2134
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180075D6C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1801060DC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

ULONG __fastcall s_MakeAppropriateCallsToListener(__int64 a1, __int64 a2, char a3, unsigned int a4, int a5)
{
  ULONG result; // eax

  if ( (a3 & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_Added_External_Start, a5);
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      result = Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_Added_External_Start, a5);
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_HandleDisplayChange_Start, a5);
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_HandleDisplayChange_Stop, a5);
  }
  return result;
}
