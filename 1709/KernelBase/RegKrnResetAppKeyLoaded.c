/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1800C9130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_180233B34, 1, 0);
}
