/*
 * XREFs of ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802C0FE0
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802C1470 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039BFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8020 (-OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A80B0 (-OnEvent@COfflineMachinePage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A8EA0 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall operator==(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}
