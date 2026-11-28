/*
 * XREFs of CubicInitializeConnection @ 0x1C01350A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     StartNewCubicPeriod @ 0x1C0135234 (StartNewCubicPeriod.c)
 */

__int64 __fastcall CubicInitializeConnection(_DWORD *a1)
{
  memset(a1, 0, 0x20uLL);
  a1[4] = *(a1 - 2);
  a1[6] = *(a1 - 2);
  StartNewCubicPeriod(a1, (unsigned int)*(a1 - 2), (unsigned int)*(a1 - 9));
  return 0LL;
}
