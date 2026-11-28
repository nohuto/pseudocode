/*
 * XREFs of AppContainerFreeMemory @ 0x1800554D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall AppContainerFreeMemory(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
