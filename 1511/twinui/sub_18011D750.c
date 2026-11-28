/*
 * XREFs of sub_18011D750 @ 0x18011D750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18011D7E0 @ 0x18011D7E0 (sub_18011D7E0.c)
 *     sub_18011DA04 @ 0x18011DA04 (sub_18011DA04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011D750(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (__fastcall *v7)(volatile signed __int32 *, __int64, _QWORD *); // rdi
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v10 = 0LL;
    v6 = sub_18011DA04(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v10;
      if ( (char *)v7 == (char *)sub_18011D7E0 )
        v8 = sub_18011D7E0(v10, a3, a4);
      else
        v8 = v7(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
