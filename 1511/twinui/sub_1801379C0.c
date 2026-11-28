/*
 * XREFs of sub_1801379C0 @ 0x1801379C0
 * Callers:
 *     sub_1800C0A70 @ 0x1800C0A70 (sub_1800C0A70.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180106A20 @ 0x180106A20 (sub_180106A20.c)
 *     sub_180137A4C @ 0x180137A4C (sub_180137A4C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801379C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 (*v7)(); // rdi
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
    v6 = sub_180137A4C(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (***)())v10;
      if ( v7 == sub_180106A20 )
        v8 = sub_180106A20();
      else
        v8 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *))v7)(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
