/*
 * XREFs of sub_180360530 @ 0x180360530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035FDEC @ 0x18035FDEC (sub_18035FDEC.c)
 */

__int64 __fastcall sub_180360530(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
    v6 = sub_18035FDEC(&v8);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v8)(v8, a3, a4);
    sub_1800B27BC(&v8);
  }
  return (unsigned int)v6;
}
