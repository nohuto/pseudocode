/*
 * XREFs of sub_180124390 @ 0x180124390
 * Callers:
 *     sub_1800C0D8C @ 0x1800C0D8C (sub_1800C0D8C.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801244F0 @ 0x1801244F0 (sub_1801244F0.c)
 *     sub_1801245EC @ 0x1801245EC (sub_1801245EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180124390(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
    v6 = sub_1801245EC(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (__fastcall ***)(volatile signed __int32 *, __int64, _QWORD *))v10;
      if ( (char *)v7 == (char *)sub_1801244F0 )
        v8 = sub_1801244F0(v10, a3, a4);
      else
        v8 = v7(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
