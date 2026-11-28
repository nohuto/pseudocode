/*
 * XREFs of ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800D55B0
 * Callers:
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800A3090 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800A5768 (--1CAppResolverCacheManager@@UEAA@XZ.c)
 *     ?ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ @ 0x1800F46B0 (-ReleaseGlobalCacheObject@CAppResolver@@UEAAJXZ.c)
 *     ??_ECStateChangeRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x18059DA70 (--_ECStateChangeRegistryPackageChangeListener@@UEAAPEAXI@Z.c)
 *     ?PauseNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x18059EBF0 (-PauseNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CRegistryPackageChangeListenerBase::StopMonitoring(CRegistryPackageChangeListenerBase *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
}
