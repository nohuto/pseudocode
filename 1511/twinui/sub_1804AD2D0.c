/*
 * XREFs of sub_1804AD2D0 @ 0x1804AD2D0
 * Callers:
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804AF4D4 @ 0x1804AF4D4 (sub_1804AF4D4.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 *     sub_1804B65CC @ 0x1804B65CC (sub_1804B65CC.c)
 *     sub_1805CD164 @ 0x1805CD164 (sub_1805CD164.c)
 * Callees:
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 */

volatile signed __int32 **__fastcall sub_1804AD2D0(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // rax
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      _InterlockedIncrement(a2);
    v3 = *a1;
    *a1 = a2;
    v5 = v3;
    sub_1804AB4C0(&v5);
  }
  return a1;
}
