/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000FB08
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14000FBDC (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001A560 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(CSession **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v4 = v3;
  if ( !v3 )
    goto LABEL_3;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v3);
LABEL_3:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 39LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v4);
  return v4;
}
