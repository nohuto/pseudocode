/*
 * XREFs of ?Setup@RegistryObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1801244FC
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801245E4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Environment::RegistryObserver::Setup(
        SystemSettings::Environment::RegistryObserver *this)
{
  __int64 v2; // r8

  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this);
  return CRegistryChangeListener_CreateInstance(
           *((_QWORD *)this + 2),
           *((_QWORD *)this + 3),
           v2,
           SystemSettings::Environment::RegistryObserver::_s_RegistryChangeCallback,
           this,
           this);
}
