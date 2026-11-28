/*
 * XREFs of sub_180552CE4 @ 0x180552CE4
 * Callers:
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 * Callees:
 *     sub_180552A88 @ 0x180552A88 (sub_180552A88.c)
 *     sub_180552B14 @ 0x180552B14 (sub_180552B14.c)
 */

char __fastcall sub_180552CE4(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v1 = 0;
  v3 = 0;
  if ( (!sub_180552B14(&v5) || (int)sub_180552A88((__int64)&v3) < 0 || (v3 & 4) == 0 && (v3 & 8) == 0) && !v5 )
    return 1;
  return v1;
}
