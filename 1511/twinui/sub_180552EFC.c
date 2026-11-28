/*
 * XREFs of sub_180552EFC @ 0x180552EFC
 * Callers:
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 *     sub_180552B84 @ 0x180552B84 (sub_180552B84.c)
 * Callees:
 *     sub_180552A88 @ 0x180552A88 (sub_180552A88.c)
 *     sub_180552B14 @ 0x180552B14 (sub_180552B14.c)
 *     sub_180552CE4 @ 0x180552CE4 (sub_180552CE4.c)
 *     sub_18059220C @ 0x18059220C (sub_18059220C.c)
 */

char __fastcall sub_180552EFC(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v1 = 0;
  v4 = 0;
  if ( (!sub_180552B14(&v6) || (int)sub_180552A88((__int64)&v4) < 0 || (v4 & 4) == 0 && (v4 & 0x10) == 0) && !v6
    || sub_180552CE4(v2)
    || (unsigned __int8)sub_18059220C() )
  {
    return 1;
  }
  return v1;
}
