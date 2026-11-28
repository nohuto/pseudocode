/*
 * XREFs of sub_1804DB3F0 @ 0x1804DB3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

ULONG sub_1804DB3F0()
{
  ULONG result; // eax

  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_180658EE0);
  return result;
}
