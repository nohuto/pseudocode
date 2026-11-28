/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800C61C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_18021A8F4, 1, 0);
}
