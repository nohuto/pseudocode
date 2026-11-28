/*
 * XREFs of sub_18050EB10 @ 0x18050EB10
 * Callers:
 *     sub_18050BFA0 @ 0x18050BFA0 (sub_18050BFA0.c)
 *     sub_18050C034 @ 0x18050C034 (sub_18050C034.c)
 *     sub_18050C52C @ 0x18050C52C (sub_18050C52C.c)
 *     sub_18050CC38 @ 0x18050CC38 (sub_18050CC38.c)
 *     sub_18050CC68 @ 0x18050CC68 (sub_18050CC68.c)
 *     sub_18050CE30 @ 0x18050CE30 (sub_18050CE30.c)
 *     sub_18050CFF0 @ 0x18050CFF0 (sub_18050CFF0.c)
 *     sub_18050D5C0 @ 0x18050D5C0 (sub_18050D5C0.c)
 *     sub_18050E150 @ 0x18050E150 (sub_18050E150.c)
 *     sub_18050F678 @ 0x18050F678 (sub_18050F678.c)
 *     sub_18050F7B8 @ 0x18050F7B8 (sub_18050F7B8.c)
 *     sub_18050FA60 @ 0x18050FA60 (sub_18050FA60.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 *     sub_1805115B4 @ 0x1805115B4 (sub_1805115B4.c)
 * Callees:
 *     sub_18050F600 @ 0x18050F600 (sub_18050F600.c)
 */

__int64 __fastcall sub_18050EB10(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18050F600(v1);
  }
  return result;
}
