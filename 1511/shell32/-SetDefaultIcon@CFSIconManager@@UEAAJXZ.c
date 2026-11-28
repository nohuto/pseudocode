/*
 * XREFs of ?SetDefaultIcon@CFSIconManager@@UEAAJXZ @ 0x180423230
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSIconManager::SetDefaultIcon(CFSIconManager *this)
{
  return (*(__int64 (__fastcall **)(CFSIconManager *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
}
