/*
 * XREFs of IEGlobalCounterIncrement @ 0x18007DEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_180233860);
}
