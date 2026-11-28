/*
 * XREFs of sub_140048A34 @ 0x140048A34
 * Callers:
 *     sub_140048520 @ 0x140048520 (sub_140048520.c)
 *     sub_1400487A0 @ 0x1400487A0 (sub_1400487A0.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 sub_140048A34()
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(0x22u, 0LL);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_D(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0xAu,
             (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids,
             result);
  }
  return result;
}
