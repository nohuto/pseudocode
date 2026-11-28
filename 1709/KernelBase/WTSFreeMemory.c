/*
 * XREFs of WTSFreeMemory @ 0x1800ED140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WTSFreeMemory(PVOID pMemory)
{
  LocalFree(pMemory);
}
