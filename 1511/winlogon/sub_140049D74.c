/*
 * XREFs of sub_140049D74 @ 0x140049D74
 * Callers:
 *     sub_140049860 @ 0x140049860 (sub_140049860.c)
 *     sub_140049AE0 @ 0x140049AE0 (sub_140049AE0.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 sub_140049D74()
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
             (__int64)&WPP_59144cad21da9530388f1b846ac9fe83_Traceguids,
             result);
  }
  return result;
}
