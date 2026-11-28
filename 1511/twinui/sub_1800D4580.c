/*
 * XREFs of sub_1800D4580 @ 0x1800D4580
 * Callers:
 *     sub_18004390C @ 0x18004390C (sub_18004390C.c)
 *     sub_180047AFC @ 0x180047AFC (sub_180047AFC.c)
 *     sub_1800D3F64 @ 0x1800D3F64 (sub_1800D3F64.c)
 *     sub_180140274 @ 0x180140274 (sub_180140274.c)
 *     sub_180236FEC @ 0x180236FEC (sub_180236FEC.c)
 *     sub_18023710C @ 0x18023710C (sub_18023710C.c)
 *     sub_180260A8C @ 0x180260A8C (sub_180260A8C.c)
 *     sub_18028C900 @ 0x18028C900 (sub_18028C900.c)
 *     sub_180293768 @ 0x180293768 (sub_180293768.c)
 *     sub_1803D396C @ 0x1803D396C (sub_1803D396C.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 */

volatile signed __int32 **__fastcall sub_1800D4580(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      _InterlockedIncrement(a2 + 3);
    v3 = *a1;
    *a1 = a2;
    v5 = v3;
    sub_1800D44E8(&v5);
  }
  return a1;
}
