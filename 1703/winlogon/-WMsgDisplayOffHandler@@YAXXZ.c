/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXXZ @ 0x1400296AC
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140028CD0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140028E88 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CSession *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( qword_140096AF8 )
  {
    if ( g_fLockConsoleOnWake )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
      }
    }
    else
    {
      WlInactivityGetEASSettings(a1, &v4);
      if ( !v4 )
      {
        if ( *((_DWORD *)qword_140096AF0 + 71) != 8 )
        {
          v1 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v2 = 22LL;
            goto LABEL_29;
          }
          return;
        }
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
        }
        v3 = 32LL;
LABEL_18:
        WlStateMachineSetSignal(v3, 0LL);
        return;
      }
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids, v4);
      }
    }
    v3 = 30LL;
    goto LABEL_18;
  }
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v2 = 18LL;
LABEL_29:
    WPP_SF_(*((_QWORD *)v1 + 2), v2, &WPP_7699cc747f103ed1eb6659a4b79f1fa9_Traceguids);
  }
}
