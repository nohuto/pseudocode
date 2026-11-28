/*
 * XREFs of sub_180260188 @ 0x180260188
 * Callers:
 *     sub_180249438 @ 0x180249438 (sub_180249438.c)
 *     sub_18026396C @ 0x18026396C (sub_18026396C.c)
 *     sub_18027035C @ 0x18027035C (sub_18027035C.c)
 *     sub_1802ABA0C @ 0x1802ABA0C (sub_1802ABA0C.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180260188(
        volatile signed __int32 *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, volatile signed __int32 **),
        __int64 (__fastcall ***a3)(_QWORD, const IID *, volatile signed __int32 **),
        bool *a4)
{
  int v7; // ebx
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+48h] [rbp+10h] BYREF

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
