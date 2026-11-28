/*
 * XREFs of sub_180403F9C @ 0x180403F9C
 * Callers:
 *     sub_18020E1EC @ 0x18020E1EC (sub_18020E1EC.c)
 *     sub_1802C2CDC @ 0x1802C2CDC (sub_1802C2CDC.c)
 *     sub_18041AEE8 @ 0x18041AEE8 (sub_18041AEE8.c)
 *     sub_18047D318 @ 0x18047D318 (sub_18047D318.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180403F9C(
        volatile signed __int32 *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, volatile signed __int32 **),
        __int64 (__fastcall ***a3)(_QWORD, const IID *, volatile signed __int32 **),
        bool *a4)
{
  int v7; // ebx
  volatile signed __int32 *v9; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = a1;
  *a4 = 0;
  v7 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v10 = 0LL;
    v9 = 0LL;
    sub_1800B27BC(&v10);
    v7 = (**a2)(a2, &iid, &v10);
    if ( v7 >= 0 )
    {
      sub_1800B27BC(&v9);
      v7 = (**a3)(a3, &iid, &v9);
      if ( v7 >= 0 )
        *a4 = v10 == v9;
    }
    sub_1800B27BC(&v9);
    sub_1800B27BC(&v10);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned int)v7;
}
