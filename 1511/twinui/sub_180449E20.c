/*
 * XREFs of sub_180449E20 @ 0x180449E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1804486C4 @ 0x1804486C4 (sub_1804486C4.c)
 */

__int64 __fastcall sub_180449E20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659E00);
  return sub_1804486C4(a1 - 16, a2, a3, a4, v6);
}
