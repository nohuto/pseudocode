/*
 * XREFs of ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14003922C
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041440 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041840 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045060 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x14003B410 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003B744 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 */

__int64 __fastcall WlAccessibilityOnReconnect(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  int started; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  void **v10; // [rsp+20h] [rbp-18h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  started = WlAccessibilitypCreateSATKey(0, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), 0x20019u, &hKey);
  v6 = started;
  if ( !started )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, L"atbroker.exe", v5, a2, v10);
    v6 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 104;
LABEL_7:
        WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, started);
LABEL_14:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_15;
      }
      goto LABEL_15;
    }
LABEL_13:
    v6 = 0;
    goto LABEL_14;
  }
  if ( started == 2 )
    goto LABEL_13;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 105;
    goto LABEL_7;
  }
LABEL_15:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 0x6Au, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v6);
  return v6;
}
