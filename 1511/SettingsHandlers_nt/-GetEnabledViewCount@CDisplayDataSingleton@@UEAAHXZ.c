/*
 * XREFs of ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BFFE0
 * Callers:
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0EE0 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 *     ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB400 (-get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB4C0 (-get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::GetEnabledViewCount(CDisplayDataSingleton *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 72LL))(*((_QWORD *)this + 31));
}
