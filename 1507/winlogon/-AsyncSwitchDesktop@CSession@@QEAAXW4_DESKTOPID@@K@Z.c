/*
 * XREFs of ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14000E748
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14000D520 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140008180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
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
  v5 = TpAllocWork(v2, SwitchDesktopWorkerCallback, &qword_1400785E8, 0LL);
  if ( v5 >= 0 )
  {
LABEL_3:
    dword_1400785F0 = 0;
    qword_1400785E8 = a1;
    dword_1400785F4 = v1;
    TpPostWork(*v2);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      40LL,
      &WPP_7c1ed0bc6c803118d50869025b39401a_Traceguids,
      (unsigned int)v5);
  }
  CSession::SwitchDesktop(a1, 0, 0LL, v1, 0);
}
