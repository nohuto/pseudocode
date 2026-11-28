/*
 * XREFs of ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x18012C92C
 * Callers:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x18012A7C4 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18012A91C (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CONTROLPANELTASK>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(96, a2);
  *a1 = v3;
  return v3 != 0LL;
}
