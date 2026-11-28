/*
 * XREFs of ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001E0F0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001AAD8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B5A0 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802C89FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001BC24 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall MenuSection::SetTools(MenuSection *this, const std::vector<InputDialMenuItem> *globalToolList)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x8Eu,
    "Set Tools");
  std::vector<InputDialMenuItem>::operator=(&this->_sectionToolList, globalToolList);
  return 0LL;
}
