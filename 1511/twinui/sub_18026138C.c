/*
 * XREFs of sub_18026138C @ 0x18026138C
 * Callers:
 *     sub_1802649B0 @ 0x1802649B0 (sub_1802649B0.c)
 *     sub_180269470 @ 0x180269470 (sub_180269470.c)
 *     sub_180270F6C @ 0x180270F6C (sub_180270F6C.c)
 *     sub_18027271C @ 0x18027271C (sub_18027271C.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C00CC @ 0x1802C00CC (sub_1802C00CC.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 *     sub_1804362A4 @ 0x1804362A4 (sub_1804362A4.c)
 *     sub_18043646C @ 0x18043646C (sub_18043646C.c)
 *     sub_1804C87E8 @ 0x1804C87E8 (sub_1804C87E8.c)
 *     sub_1804CD6A4 @ 0x1804CD6A4 (sub_1804CD6A4.c)
 *     sub_180590244 @ 0x180590244 (sub_180590244.c)
 *     sub_1805906C8 @ 0x1805906C8 (sub_1805906C8.c)
 *     sub_18059CF18 @ 0x18059CF18 (sub_18059CF18.c)
 * Callees:
 *     sub_180264AA8 @ 0x180264AA8 (sub_180264AA8.c)
 */

__int64 __fastcall sub_18026138C(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // rax

  v2 = *a2;
  result = 2147500035LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v2 + 2 * v4) );
    if ( v4 <= 0xFFFFFFFF )
      return sub_180264AA8(a1, v2, (unsigned int)v4);
    else
      return 2147942934LL;
  }
  return result;
}
