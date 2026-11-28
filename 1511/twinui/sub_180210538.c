/*
 * XREFs of sub_180210538 @ 0x180210538
 * Callers:
 *     sub_1802082F4 @ 0x1802082F4 (sub_1802082F4.c)
 * Callees:
 *     sub_180207D78 @ 0x180207D78 (sub_180207D78.c)
 *     sub_18020FB00 @ 0x18020FB00 (sub_18020FB00.c)
 */

__int64 __fastcall sub_180210538(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  volatile signed __int64 *v4; // rcx
  volatile signed __int64 *v5; // rcx
  volatile signed __int64 *v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180207D78((__int64 *)&v7);
  v3 = 0LL;
  if ( &v8 != (char *)v2 )
  {
    v3 = *v2;
    *v2 = 0LL;
  }
  v4 = *(volatile signed __int64 **)(a1 + 152);
  *(_QWORD *)(a1 + 152) = v3;
  if ( v4 )
    sub_18020FB00(v4);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    sub_18020FB00(v5);
  }
  return *(_QWORD *)(a1 + 152) == 0LL ? 0x8007000E : 0;
}
