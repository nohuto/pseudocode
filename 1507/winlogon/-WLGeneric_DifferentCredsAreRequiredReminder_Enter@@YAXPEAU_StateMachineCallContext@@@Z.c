/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003F8A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  __int64 v4; // rdx
  int v5; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD8u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( v2 == 8 && (v4 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 216LL)) != 0 && (*(_DWORD *)(v4 + 152) & 0x10000) != 0 )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0xDAu, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  else
  {
    v5 = WlRemindersDisplay(v2, 0LL, 0LL, 0LL);
    if ( v5
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD9u,
        (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
        v5);
    }
  }
}
