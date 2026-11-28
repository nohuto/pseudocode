/*
 * XREFs of sub_1800B2480 @ 0x1800B2480
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B250C @ 0x1800B250C (sub_1800B250C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B2990 @ 0x1800B2990 (sub_1800B2990.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B2480(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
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
    v6 = sub_1800B250C(&v10);
    if ( v6 >= 0 )
    {
      v7 = **v10;
      if ( (char *)v7 == (char *)sub_1800B2990 )
        v8 = sub_1800B2990(v10, a3, a4);
      else
        v8 = v7(v10, a3, a4);
      v6 = v8;
    }
    sub_1800B27BC(&v10);
  }
  return (unsigned int)v6;
}
