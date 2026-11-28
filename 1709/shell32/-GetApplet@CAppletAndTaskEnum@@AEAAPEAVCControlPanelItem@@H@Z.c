/*
 * XREFs of ?GetApplet@CAppletAndTaskEnum@@AEAAPEAVCControlPanelItem@@H@Z @ 0x180312658
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180313588 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803140B8 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 */

struct CControlPanelItem *__fastcall CAppletAndTaskEnum::GetApplet(CAppletAndTaskEnum *this, int a2)
{
  __int64 v2; // rcx
  struct CControlPanelItem *result; // rax

  v2 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v2 )
    return (struct CControlPanelItem *)g_pfn_DPA_GetPtr(*(HDPA *)(v2 + 16), a2);
  return result;
}
