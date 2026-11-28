/*
 * XREFs of ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1802C27D0
 * Callers:
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C324C (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803157F0 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039A1D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x1802C2CF8 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 */

void __fastcall ControlPanelLinkClickedSQM(unsigned int a1, unsigned int a2, unsigned int a3)
{
  DWORD TickCount; // eax
  unsigned int v7; // edx
  const struct _EVENT_DESCRIPTOR *v8; // rcx

  TickCount = GetTickCount();
  SHTraceSQMStreamFour(v8, v7, TickCount, a1, a2, a3);
}
