/*
 * XREFs of sub_1804A0710 @ 0x1804A0710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_1804A0710(__int64 a1, __int64 a2)
{
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658C00);
  return sub_1804A1448(a1 - 8, a2);
}
