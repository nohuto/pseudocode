/*
 * XREFs of ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x18040AA50
 * Callers:
 *     ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x18040A750 (-OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18040AD00 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     Template_jzz @ 0x18040B234 (Template_jzz.c)
 */

__int64 __fastcall CLockScreenCallBroker::StartCall(
        struct _GUID *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000000) != 0 )
    Template_jzz(this, &LockScreenCallBroker_StartCall_Start, a2, a3, a4);
  CLockScreenCallBroker::_ResetCallState(&this[-1], 3LL);
  this[9] = *a2;
  CLockScreenCallBroker::_ResetCallState(&this[-1], 3LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000000) != 0 )
    Template_jzz(v8, &LockScreenCallBroker_StartCall_Stop, a2, a3, a4);
  return 2147500037LL;
}
