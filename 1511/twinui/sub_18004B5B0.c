/*
 * XREFs of sub_18004B5B0 @ 0x18004B5B0
 * Callers:
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 * Callees:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 */

__int64 __fastcall sub_18004B5B0(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  return sub_180036C60(*a3, a1, (unsigned int *)&v4);
}
