/*
 * XREFs of ??1?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@QEAA@XZ @ 0x14002AFC8
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14003CE68 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>::~TraceLoggingActivity<&_TlgProvider_t const * const g_hMyWinLogonTraceLoggingProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>(
        _DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    result = _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, a1 + 2);
  }
  *a1 = 3;
  return result;
}
