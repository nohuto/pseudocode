/*
 * XREFs of sub_180056D60 @ 0x180056D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800105B0 @ 0x1800105B0 (sub_1800105B0.c)
 *     sub_180056DEC @ 0x180056DEC (sub_180056DEC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180056D60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
    v6 = sub_180056DEC(&v10);
    if ( v6 >= 0 )
    {
      v7 = **v10;
      if ( v7 == sub_1800105B0 )
        v8 = sub_1800105B0();
      else
        v8 = ((__int64 (__fastcall *)(__int64 (***)(), __int64, _QWORD *))v7)(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
