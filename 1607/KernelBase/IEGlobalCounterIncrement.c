/*
 * XREFs of IEGlobalCounterIncrement @ 0x18007DC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_1801F3460);
}
