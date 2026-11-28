/*
 * XREFs of sub_1805AB9DC @ 0x1805AB9DC
 * Callers:
 *     sub_1802E0630 @ 0x1802E0630 (sub_1802E0630.c)
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1802E0F6C @ 0x1802E0F6C (sub_1802E0F6C.c)
 *     sub_18030B97C @ 0x18030B97C (sub_18030B97C.c)
 * Callees:
 *     sub_180309D70 @ 0x180309D70 (sub_180309D70.c)
 *     sub_1805AB930 @ 0x1805AB930 (sub_1805AB930.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_1805AB9DC(__int64 *a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  result = sub_1805ABAD8(a2, v6);
  if ( (int)result >= 0 )
  {
    sub_1805AB930(a1, v4, v6, &v7);
    return sub_180309D70(a1, v6, v7, v5);
  }
  return result;
}
