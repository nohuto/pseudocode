/*
 * XREFs of sub_1805C0150 @ 0x1805C0150
 * Callers:
 *     sub_1801710B0 @ 0x1801710B0 (sub_1801710B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C0150(_DWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[67] == 1 )
    return (unsigned int)(a1[64] + a1[65] + a1[66] * a1[30] + a1[28] * (a1[66] - 1));
  return result;
}
