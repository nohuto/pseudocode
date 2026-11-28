/*
 * XREFs of CubicTimeoutCallback @ 0x1C013519C
 * Callers:
 *     CubicNotifyEvent @ 0x1C01350E0 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C0135234 (StartNewCubicPeriod.c)
 */

__int64 __fastcall CubicTimeoutCallback(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // eax
  unsigned int v9; // r8d

  StartNewCubicPeriod(a1, **a3, *(unsigned int *)(a2 + 4));
  v6 = *(_DWORD *)(a2 + 8);
  v7 = **a3;
  v8 = v6;
  if ( v7 < v6 )
    v8 = **a3;
  v9 = 2 * *(_DWORD *)(a2 + 4);
  if ( v9 <= 7 * v8 / 0xA )
  {
    if ( v7 < v6 )
      v6 = **a3;
    v9 = 7 * v6 / 0xA;
  }
  *a3[1] = v9;
  **a3 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 4);
  return 0LL;
}
