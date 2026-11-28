/*
 * XREFs of sub_180170740 @ 0x180170740
 * Callers:
 *     sub_180166670 @ 0x180166670 (sub_180166670.c)
 *     sub_18016CE60 @ 0x18016CE60 (sub_18016CE60.c)
 *     sub_18016CE70 @ 0x18016CE70 (sub_18016CE70.c)
 *     sub_18016FF00 @ 0x18016FF00 (sub_18016FF00.c)
 *     sub_180170750 @ 0x180170750 (sub_180170750.c)
 *     sub_180170760 @ 0x180170760 (sub_180170760.c)
 *     sub_180170770 @ 0x180170770 (sub_180170770.c)
 *     sub_180170780 @ 0x180170780 (sub_180170780.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180170740(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 84));
}
