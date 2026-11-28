/*
 * XREFs of ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180049550
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x18004768C (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180128500 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

void __fastcall SystemSettings::Environment::RegistryObserver::TearDown(CRegistryChangeListener **this)
{
  __int64 (__fastcall *v1)(CRegistryChangeListener *__hidden); // rdi

  if ( *this )
  {
    v1 = *(__int64 (__fastcall **)(CRegistryChangeListener *__hidden))(*(_QWORD *)*this + 24LL);
    if ( v1 == CRegistryChangeListener::Shutdown )
      CRegistryChangeListener::Shutdown(*this);
    else
      v1(*this);
  }
}
