/*
 * XREFs of sub_180553088 @ 0x180553088
 * Callers:
 *     sub_1803B3750 @ 0x1803B3750 (sub_1803B3750.c)
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 * Callees:
 *     sub_1805530E0 @ 0x1805530E0 (sub_1805530E0.c)
 */

__int64 __fastcall sub_180553088(__int64 a1, __int64 a2, float a3)
{
  __int64 v3; // rdx
  unsigned int v4; // r11d
  __int64 v5; // rcx
  char v6; // r11
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  int v10; // r10d
  int v11; // r11d

  v3 = BYTE1(a1);
  LOBYTE(a1) = -1;
  sub_1805530E0(a1, v3);
  LOBYTE(v5) = -1;
  sub_1805530E0(v5, HIWORD(v4));
  LOBYTE(v7) = v6;
  LOBYTE(v8) = -1;
  v9 = sub_1805530E0(v8, v7);
  return sub_180164B8C(v11, v10 | (unsigned int)v9, a3);
}
