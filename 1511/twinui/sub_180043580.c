/*
 * XREFs of sub_180043580 @ 0x180043580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180010700 @ 0x180010700 (sub_180010700.c)
 *     sub_18004360C @ 0x18004360C (sub_18004360C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180043580(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (*v7)(); // rdi
  int v8; // eax
  __int64 (***v10)(); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = sub_18004360C(&v10);
    if ( v6 >= 0 )
    {
      v7 = **v10;
      if ( v7 == sub_180010700 )
        v8 = sub_180010700();
      else
        v8 = ((__int64 (__fastcall *)(__int64 (***)(), __int64, _QWORD *))v7)(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
