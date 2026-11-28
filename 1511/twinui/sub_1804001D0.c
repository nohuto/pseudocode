/*
 * XREFs of sub_1804001D0 @ 0x1804001D0
 * Callers:
 *     sub_1803F9350 @ 0x1803F9350 (sub_1803F9350.c)
 *     sub_1803F9A98 @ 0x1803F9A98 (sub_1803F9A98.c)
 *     sub_1803FFBE4 @ 0x1803FFBE4 (sub_1803FFBE4.c)
 *     sub_180400368 @ 0x180400368 (sub_180400368.c)
 *     sub_18040045C @ 0x18040045C (sub_18040045C.c)
 *     sub_180400A24 @ 0x180400A24 (sub_180400A24.c)
 * Callees:
 *     sub_1803F99E0 @ 0x1803F99E0 (sub_1803F99E0.c)
 */

__int64 __fastcall sub_1804001D0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803F99E0(v1);
  }
  return result;
}
