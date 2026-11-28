/*
 * XREFs of ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CAC0
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140034AE4 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_No_Unlock_DisconnectedLock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, (const WCHAR *)L"RestartLogonUI", 1u) )
    WluiReleaseUI();
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL) = 0;
  return 0LL;
}
