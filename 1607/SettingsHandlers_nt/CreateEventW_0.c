/*
 * XREFs of CreateEventW_0 @ 0x180019C7A
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18027C038 (CoCreateCOMTaskServerObject.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18027C6B0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW_0(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
