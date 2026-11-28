/*
 * XREFs of CreateEventW_0 @ 0x1801CE3F2
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180163F8C (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180577FF4 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x1805BEF54 (CoCreateCOMTaskServerObject.c)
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
