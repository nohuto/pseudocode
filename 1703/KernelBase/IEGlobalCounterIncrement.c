/*
 * XREFs of IEGlobalCounterIncrement @ 0x180080500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_18021A620);
}
