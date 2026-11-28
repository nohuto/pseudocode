/*
 * XREFs of sub_180560A10 @ 0x180560A10
 * Callers:
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180560A10(int a1, int a2)
{
  _DWORD *v2; // r9
  unsigned int v3; // r11d
  int v4; // r10d

  v2 = &unk_1805FC140;
  v3 = 184;
  v4 = 0;
  while ( a1 != a2 * v2[4] / 100 )
  {
    ++v4;
    v2 += 6;
    if ( v4 )
      return v3;
  }
  return (unsigned int)v2[5];
}
