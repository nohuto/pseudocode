/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140027DA0
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140027C94 (-SuspendComputer@@YAKHHHH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE a1, ULONG *a2)
{
  unsigned __int32 v3; // eax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF
  ULONG *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_402638134e83916a708683746aa0217a_Traceguids);
    }
    v3 = NtInitiatePowerAction((POWER_ACTION)*a2, PowerSystemSleeping1, a2[1], 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_402638134e83916a708683746aa0217a_Traceguids, v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_402638134e83916a708683746aa0217a_Traceguids);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    UHHeapFree((LPVOID *)&v5);
  }
}
