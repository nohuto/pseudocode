/*
 * XREFs of ?TearDown@RegistryObserver@Environment@SystemSettings@@QEAAXXZ @ 0x1801244C0
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180124AB0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 */

void __fastcall SystemSettings::Environment::RegistryObserver::TearDown(CRegistryChangeListener **this)
{
  CRegistryChangeListener *v1; // rcx
  void (*v2)(void); // rax

  v1 = *this;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v2 == (char *)CRegistryChangeListener::Shutdown )
      CRegistryChangeListener::Shutdown(v1);
    else
      v2();
  }
}
