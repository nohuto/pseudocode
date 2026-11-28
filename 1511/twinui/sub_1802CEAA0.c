/*
 * XREFs of sub_1802CEAA0 @ 0x1802CEAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CE8D0 @ 0x1802CE8D0 (sub_1802CE8D0.c)
 */

__int64 __fastcall sub_1802CEAA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  volatile signed __int32 *v8; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v8 = 0LL;
    v6 = sub_1802CE8D0(&v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v8)(v8, a3, a4);
    sub_1800B27BC(&v8);
  }
  return (unsigned int)v6;
}
