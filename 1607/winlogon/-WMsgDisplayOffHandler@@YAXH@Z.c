/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140029014
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14001BC40 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140028E60 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140028CDC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids, v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( (g_fLockConsoleOnWake || v6) && qword_14008F958 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 0x13u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    v3 = 0LL;
LABEL_24:
    WlStateMachineSetSignal(30LL, v3);
    return;
  }
  if ( (v1 || *((_DWORD *)qword_14008F950 + 70) == 8) && qword_14008F958 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 0x14u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
    v5 = 1;
    v3 = (struct _StateMachineSignalData *)&v4;
    goto LABEL_24;
  }
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x40) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v2 + 2), 0x15u, (__int64)&WPP_2c06329d5e1639ca0a55b3fa47a03aa8_Traceguids);
}
