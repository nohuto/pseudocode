/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400282FC
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14001BDF8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400283D0 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(HANDLE **a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v2);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v3);
LABEL_3:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 0x34u, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v4);
  return v4;
}
