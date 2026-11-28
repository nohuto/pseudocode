/*
 * XREFs of GetCurrentProcess_0 @ 0x1800FEFFC
 * Callers:
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x1804ACEA0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall GetCurrentProcess_0()
{
  return GetCurrentProcess();
}
