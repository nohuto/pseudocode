/*
 * XREFs of sub_1804DB500 @ 0x1804DB500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

ULONG __fastcall sub_1804DB500(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (qword_18075F640 & 0x8000) != 0 )
    return sub_1800E4BD8(RegHandle, &stru_180658EB0, a2);
  return result;
}
