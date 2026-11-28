/*
 * XREFs of sub_180389870 @ 0x180389870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180389870(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d

  *a2 = 0;
  v2 = -2147024884;
  if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 1) <= 2 )
  {
    v2 = 0;
    *a2 = *(_DWORD *)(a1 + 180);
  }
  return v2;
}
