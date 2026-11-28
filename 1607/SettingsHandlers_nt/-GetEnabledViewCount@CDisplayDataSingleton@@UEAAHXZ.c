/*
 * XREFs of ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BD070
 * Callers:
 *     ?_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z @ 0x1800C62A8 (-_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z.c)
 *     ?get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6D20 (-get_IsApplicable@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6DC0 (-get_IsApplicable@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::GetEnabledViewCount(CDisplayDataSingleton *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 72LL))(*((_QWORD *)this + 31));
}
