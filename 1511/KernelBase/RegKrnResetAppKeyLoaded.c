/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800B4A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1801C264C, 1, 0);
}
