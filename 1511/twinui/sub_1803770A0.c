/*
 * XREFs of sub_1803770A0 @ 0x1803770A0
 * Callers:
 *     sub_180376EFC @ 0x180376EFC (sub_180376EFC.c)
 *     sub_18037CB14 @ 0x18037CB14 (sub_18037CB14.c)
 *     sub_18037D028 @ 0x18037D028 (sub_18037D028.c)
 *     sub_18037D718 @ 0x18037D718 (sub_18037D718.c)
 *     sub_180381EEC @ 0x180381EEC (sub_180381EEC.c)
 *     sub_1803830F0 @ 0x1803830F0 (sub_1803830F0.c)
 *     sub_180383554 @ 0x180383554 (sub_180383554.c)
 *     sub_180383844 @ 0x180383844 (sub_180383844.c)
 *     sub_1803B1FFC @ 0x1803B1FFC (sub_1803B1FFC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803770A0(int a1)
{
  __int64 result; // rax

  if ( a1 == 2 )
    return 0x4000LL;
  if ( a1 == 1 )
    return 0x2000LL;
  result = 4096LL;
  if ( a1 == 3 )
    return 2048LL;
  return result;
}
