/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14001013C
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000ACA0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000BF40 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000C0F4 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // edi
  CMachine *v2; // rcx
  struct _StateMachineSignalData *v3; // rdx
  char v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v1 = (int)a1;
  WlInactivityGetEASSettings(a1, &v6);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids, v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( (g_fLockConsoleOnWake || v6) && qword_1400786A8 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 19LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
    v3 = 0LL;
LABEL_24:
    WlStateMachineSetSignal(0x1Eu, v3);
    return;
  }
  if ( (v1 || *((_DWORD *)qword_1400786A0 + 72) == 8) && qword_1400786A8 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 20LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
    v5 = 1;
    v3 = (struct _StateMachineSignalData *)&v4;
    goto LABEL_24;
  }
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v2 + 2), 21LL, &WPP_292759278c9dfe627649cb92f4ed97bc_Traceguids);
}
