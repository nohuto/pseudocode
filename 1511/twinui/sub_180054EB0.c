/*
 * XREFs of sub_180054EB0 @ 0x180054EB0
 * Callers:
 *     sub_180054178 @ 0x180054178 (sub_180054178.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_180054EB0(__int64 a1)
{
  *(_BYTE *)(a1 + 57) = 1;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_18060E3F8);
  return sub_180055090(a1 - 16);
}
