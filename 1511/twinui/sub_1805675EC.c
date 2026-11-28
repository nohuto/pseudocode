/*
 * XREFs of sub_1805675EC @ 0x1805675EC
 * Callers:
 *     sub_180567190 @ 0x180567190 (sub_180567190.c)
 *     sub_180567290 @ 0x180567290 (sub_180567290.c)
 *     sub_180567370 @ 0x180567370 (sub_180567370.c)
 *     sub_1805673E0 @ 0x1805673E0 (sub_1805673E0.c)
 * Callees:
 *     sub_18057C540 @ 0x18057C540 (sub_18057C540.c)
 */

__int64 __fastcall sub_1805675EC(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return sub_18057C540((PROPVARIANT *)(a1 + 32));
  return result;
}
