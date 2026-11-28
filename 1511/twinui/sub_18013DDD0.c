/*
 * XREFs of sub_18013DDD0 @ 0x18013DDD0
 * Callers:
 *     sub_1800C0A70 @ 0x1800C0A70 (sub_1800C0A70.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180107C30 @ 0x180107C30 (sub_180107C30.c)
 *     sub_18013DE5C @ 0x18013DE5C (sub_18013DE5C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013DDD0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
    v6 = sub_18013DE5C(&v10);
    if ( v6 >= 0 )
    {
      v7 = **(__int64 (***)())v10;
      if ( v7 == sub_180107C30 )
        v8 = sub_180107C30();
      else
        v8 = ((__int64 (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *))v7)(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
