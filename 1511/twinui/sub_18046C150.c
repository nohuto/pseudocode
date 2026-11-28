/*
 * XREFs of sub_18046C150 @ 0x18046C150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180557B00 @ 0x180557B00 (sub_180557B00.c)
 */

__int64 __fastcall sub_18046C150(__int64 a1, __int64 a2)
{
  bool v4; // dl
  __int64 result; // rax

  sub_180008134((__int64 *)(a1 + 8), a2);
  v4 = (unsigned int)sub_180557B00(a2) != 0;
  result = 0LL;
  *(_BYTE *)(a1 + 958) = v4;
  return result;
}
