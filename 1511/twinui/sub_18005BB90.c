/*
 * XREFs of sub_18005BB90 @ 0x18005BB90
 * Callers:
 *     sub_1800C0D8C @ 0x1800C0D8C (sub_1800C0D8C.c)
 * Callees:
 *     sub_18005B950 @ 0x18005B950 (sub_18005B950.c)
 *     sub_18005BD20 @ 0x18005BD20 (sub_18005BD20.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005BB90(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD *); // rdi
  int v8; // eax
  __int64 (__fastcall ***v10)(_QWORD, __int64, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = sub_18005B950((__int64 *)&v10);
    if ( v6 >= 0 )
    {
      v7 = **v10;
      if ( (char *)v7 == (char *)sub_18005BD20 )
        v8 = sub_18005BD20(v10, a3, a4);
      else
        v8 = v7(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
