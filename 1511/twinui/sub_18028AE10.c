/*
 * XREFs of sub_18028AE10 @ 0x18028AE10
 * Callers:
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 *__fastcall sub_18028AE10(volatile signed __int32 *a1, volatile signed __int32 **a2)
{
  int v4; // eax
  volatile signed __int32 *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  if ( !*a2 )
    return 0LL;
  v7 = 0LL;
  sub_1800B27BC(&v7);
  v4 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, volatile signed __int32 **))*a2)(
         *a2,
         &iid,
         &v7);
  if ( v4 >= 0 )
  {
    v5 = v7;
  }
  else
  {
    sub_180145174((int)retaddr, 21, (int)"Shell\\inc\\stl\\WrlStlInterop.h", v4);
    v5 = *a2;
  }
  sub_1800B27BC(&v7);
  return v5;
}
