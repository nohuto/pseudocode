/*
 * XREFs of LoadLibraryW @ 0x18053CA90
 * Callers:
 *     sub_18053CA38 @ 0x18053CA38 (sub_18053CA38.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return __imp_LoadLibraryW(lpLibFileName);
}
