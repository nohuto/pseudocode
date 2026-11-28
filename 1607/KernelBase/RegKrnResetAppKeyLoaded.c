/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800B38F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1801F370C, 1, 0);
}
