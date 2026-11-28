/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802FD8A0
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802FD5D0 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802FDB80 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     Template_jzz @ 0x1802FE08C (Template_jzz.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        const wchar_t *pszAppId,
        const wchar_t *pszArguments)
{
  unsigned __int64 v8; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    Template_jzz((unsigned __int64)this, &LockScreenCallBroker_StartCall_Start, guidConnection, pszAppId, pszArguments);
  CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 16), TraceLogging|Telemetry);
  *(_GUID *)&this->_rgThumbnailVisualRecords[1].hThumbnail = *guidConnection;
  CLockScreenCallBroker::_ResetCallState((CLockScreenCallBroker *)((char *)this - 16), TraceLogging|Telemetry);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
    Template_jzz(v8, &LockScreenCallBroker_StartCall_Stop, guidConnection, pszAppId, pszArguments);
  return 2147500037LL;
}
