/*
 * XREFs of sub_1804DB470 @ 0x1804DB470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

ULONG __fastcall sub_1804DB470(__int64 a1, int a2)
{
  ULONG result; // eax

  result = qword_18075F640;
  if ( (qword_18075F640 & 0x8000) != 0 )
  {
    sub_1800E4BC4(RegHandle, &stru_18065B540);
    result = qword_18075F640;
    if ( (qword_18075F640 & 0x8000) != 0 )
    {
      sub_1800E4BD8(RegHandle, &stru_180658B20, a2);
      result = qword_18075F640;
      if ( (qword_18075F640 & 0x8000) != 0 )
        return sub_1800E4BC4(RegHandle, &stru_18065B190);
    }
  }
  return result;
}
