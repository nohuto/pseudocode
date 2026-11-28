/*
 * XREFs of sub_1800D9E08 @ 0x1800D9E08
 * Callers:
 *     sub_1800233B4 @ 0x1800233B4 (sub_1800233B4.c)
 *     sub_1801353C4 @ 0x1801353C4 (sub_1801353C4.c)
 *     sub_18048C974 @ 0x18048C974 (sub_18048C974.c)
 *     sub_18048CA00 @ 0x18048CA00 (sub_18048CA00.c)
 *     sub_180492530 @ 0x180492530 (sub_180492530.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 * Callees:
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 */

__int64 __fastcall sub_1800D9E08(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800DCCF0(v1);
  }
  return result;
}
