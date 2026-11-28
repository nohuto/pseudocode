/*
 * XREFs of sub_18051CAF4 @ 0x18051CAF4
 * Callers:
 *     sub_18051E0EC @ 0x18051E0EC (sub_18051E0EC.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_18051CC74 @ 0x18051CC74 (sub_18051CC74.c)
 */

_QWORD *__fastcall sub_18051CAF4(_QWORD *a1, volatile signed __int32 **a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)sub_18051CC74(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    sub_1801EFD60(v6);
  }
  sub_1800B27BC(a2);
  return a1;
}
