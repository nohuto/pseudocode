/*
 * XREFs of sub_18001B120 @ 0x18001B120
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 * Callees:
 *     sub_18001B078 @ 0x18001B078 (sub_18001B078.c)
 */

bool __fastcall sub_18001B120(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)sub_18001B078(a1, (__int64)&v3) >= 0 )
    return v3 == 1;
  return v1;
}
