/*
 * XREFs of ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x1800AFED0
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800AFC94 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Release@CRegistryChangeListener@@W7EAAKXZ @ 0x180139640 (-Release@CRegistryChangeListener@@W7EAAKXZ.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1804AC978 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     ??_GCRegistryChangeListener@@AEAAPEAXI@Z @ 0x1804AC854 (--_GCRegistryChangeListener@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryChangeListener::Release(CRegistryChangeListener *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(&this->_cRef);
  if ( !v2 && this )
    CRegistryChangeListener::`scalar deleting destructor'(this, a2);
  return v2;
}
