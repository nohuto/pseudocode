/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180221EB0
 * Callers:
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180046910 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180221D00 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180221F18 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x180221C94 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this);
  return v1;
}
