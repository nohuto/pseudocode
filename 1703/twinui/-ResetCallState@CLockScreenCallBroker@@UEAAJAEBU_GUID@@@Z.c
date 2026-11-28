/*
 * XREFs of ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802FD760
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802FDDFC (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ResetCallState(CLockScreenCallBroker *this, const _GUID *guidConnection)
{
  CLockScreenCallBroker *v2; // r10

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 24), guidConnection) )
    CLockScreenCallBroker::_ResetCallState(v2, TraceLogging|Telemetry);
  return 0LL;
}
