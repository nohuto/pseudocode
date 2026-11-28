/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000A17C
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140020F10 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14000A2F0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

void __fastcall CSession::AsyncSwitchDesktop(__int64 a1)
{
  unsigned int v1; // esi
  PTP_WORK *v2; // rbx
  _TP_WORK *v4; // rcx
  NTSTATUS v5; // eax

  v1 = g_FadeDelay;
  v2 = (PTP_WORK *)(a1 + 200);
  v4 = *(_TP_WORK **)(a1 + 200);
  if ( v4 )
  {
    TpWaitForWork(v4, 0);
    goto LABEL_3;
  }
  v5 = TpAllocWork(v2, SwitchDesktopWorkerCallback, &qword_140079EA0, 0LL);
  if ( v5 >= 0 )
  {
LABEL_3:
    dword_140079EA8 = 0;
    qword_140079EA0 = a1;
    dword_140079EAC = v1;
    TpPostWork(*v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      41LL,
      &WPP_1a80759b43ba4e03cbcfdfba12e78319_Traceguids,
      (unsigned int)v5);
  }
  CSession::SwitchDesktop(a1, 0LL, 0LL, v1, 0);
}
