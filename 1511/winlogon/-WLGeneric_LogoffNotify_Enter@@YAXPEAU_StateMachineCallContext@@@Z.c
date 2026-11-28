/*
 * XREFs of ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140018C0C (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_LogoffNotify_Enter(struct _StateMachineCallContext *a1, __int64 a2, __int64 a3)
{
  int v4; // eax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids);
  }
  WlRemindersTerminate(3u, a2, a3);
  v4 = WlRemindersDisplay(3LL, (char *)a1 + 48, (char *)a1 + 52);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_bcd5e600f929137e3d8276b5e962b1aa_Traceguids, v4);
  }
}
