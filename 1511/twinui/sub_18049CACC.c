/*
 * XREFs of sub_18049CACC @ 0x18049CACC
 * Callers:
 *     sub_18049C870 @ 0x18049C870 (sub_18049C870.c)
 *     sub_18049C928 @ 0x18049C928 (sub_18049C928.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_18049CACC(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806958F8;
  *(_DWORD *)(a1 + 20) = 4;
  sub_180100CE8();
  return a1;
}
