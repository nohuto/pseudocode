/*
 * XREFs of ??_ECStateChangeRegistryPackageChangeListener@@UEAAPEAXI@Z @ 0x18059DA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800D55B0 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 */

CStateChangeRegistryPackageChangeListener *__fastcall CStateChangeRegistryPackageChangeListener::`vector deleting destructor'(
        CStateChangeRegistryPackageChangeListener *this,
        char a2)
{
  *(_QWORD *)this = &CRegistryPackageChangeListenerBase::`vftable';
  CRegistryPackageChangeListenerBase::StopMonitoring(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
