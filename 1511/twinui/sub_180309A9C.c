/*
 * XREFs of sub_180309A9C @ 0x180309A9C
 * Callers:
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030A17C @ 0x18030A17C (sub_18030A17C.c)
 */

__int64 __fastcall sub_180309A9C(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = 0LL;
  if ( (int)sub_1802EE768(a1 + 216, (__int64)&v5, &v4) >= 0 && v4 )
    return sub_18030A17C();
  return v2;
}
