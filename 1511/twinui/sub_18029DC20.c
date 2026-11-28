/*
 * XREFs of sub_18029DC20 @ 0x18029DC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_18029C318 @ 0x18029C318 (sub_18029C318.c)
 */

__int64 __fastcall sub_18029DC20(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_18029C318((__int64 *)(a1 + 16), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
