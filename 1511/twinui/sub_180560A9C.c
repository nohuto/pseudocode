/*
 * XREFs of sub_180560A9C @ 0x180560A9C
 * Callers:
 *     sub_180560A68 @ 0x180560A68 (sub_180560A68.c)
 * Callees:
 *     sub_180039F6C @ 0x180039F6C (sub_180039F6C.c)
 */

__int64 __fastcall sub_180560A9C(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 result; // rax

  v2 = 1;
  if ( (int)a1 < SHIDWORD(a1) )
    return v2;
  v3 = 500 * a2 / 100 + 2 * (a2 / 100);
  v2 = ((int)a1 - v3) / (int)(sub_180039F6C(a1, a2) + v3) + 1;
  result = 2LL;
  if ( v2 < 2 )
    return v2;
  return result;
}
