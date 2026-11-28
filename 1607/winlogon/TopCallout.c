/*
 * XREFs of TopCallout @ 0x14005C104
 * Callers:
 *     DelayLockTimeoutCallback @ 0x14005BBF0 (DelayLockTimeoutCallback.c)
 *     TopCallback @ 0x14005BE70 (TopCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 TopCallout()
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(34LL, 0LL);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_D(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_87b1799b5c66377ff46c05b6f5afbe39_Traceguids,
             result);
  }
  return result;
}
