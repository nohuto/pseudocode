/*
 * XREFs of ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x180049594
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801280EC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Environment::RegistryObserver::Setup(
        SystemSettings::Environment::RegistryObserver *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this);
  return CRegistryChangeListener_CreateInstance(
           *((_QWORD *)this + 2),
           *((_QWORD *)this + 3),
           1LL,
           SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback,
           this,
           this);
}
