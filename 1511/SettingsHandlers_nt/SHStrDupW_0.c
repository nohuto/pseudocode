/*
 * XREFs of SHStrDupW_0 @ 0x18000F3B8
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180206E94 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18020BEE0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     SHGetParsingNameFromPropertyStore @ 0x18020C078 (SHGetParsingNameFromPropertyStore.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHStrDupW_0(LPCWSTR psz, LPWSTR *ppwsz)
{
  return SHStrDupW(psz, ppwsz);
}
