/*
 * XREFs of sub_1800D45BC @ 0x1800D45BC
 * Callers:
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1800D4224 @ 0x1800D4224 (sub_1800D4224.c)
 *     sub_1800D42A8 @ 0x1800D42A8 (sub_1800D42A8.c)
 *     sub_1800D432C @ 0x1800D432C (sub_1800D432C.c)
 *     sub_18023FFC0 @ 0x18023FFC0 (sub_18023FFC0.c)
 *     sub_180244540 @ 0x180244540 (sub_180244540.c)
 *     sub_180260A08 @ 0x180260A08 (sub_180260A08.c)
 *     sub_18028D26C @ 0x18028D26C (sub_18028D26C.c)
 *     sub_1802949D0 @ 0x1802949D0 (sub_1802949D0.c)
 *     sub_18029767C @ 0x18029767C (sub_18029767C.c)
 *     sub_1803D73DC @ 0x1803D73DC (sub_1803D73DC.c)
 *     sub_18042C93C @ 0x18042C93C (sub_18042C93C.c)
 *     sub_1804C4E90 @ 0x1804C4E90 (sub_1804C4E90.c)
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 *     sub_1804C6070 @ 0x1804C6070 (sub_1804C6070.c)
 *     sub_1804C62B0 @ 0x1804C62B0 (sub_1804C62B0.c)
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 *     sub_1804C6DC8 @ 0x1804C6DC8 (sub_1804C6DC8.c)
 *     sub_1804FBD70 @ 0x1804FBD70 (sub_1804FBD70.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 */

volatile signed __int32 **__fastcall sub_1800D45BC(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // r8
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v6 = *a2;
    if ( v2 )
    {
      _InterlockedIncrement(v2 + 3);
      v2 = v6;
    }
    v4 = *a1;
    *a1 = v2;
    v6 = v4;
    sub_1800D44E8(&v6);
  }
  return a1;
}
