/*
 * XREFs of sub_1802E9B00 @ 0x1802E9B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 __fastcall sub_1802E9B00(_QWORD *a1)
{
  __int64 v1; // rsi
  int v2; // edi
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v1 = a1[5];
  v2 = 0;
  if ( v1 && (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 80LL))(a1[5]) )
  {
    v4 = (__int64 *)a1[5];
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*v4 + 80))(v4);
    v2 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v5 + 56))(v4, 0LL, v6, &v8);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*a1 + 168LL))(a1, v9, v8);
    sub_1801E312C((__int64)&v8);
  }
  return (unsigned int)v2;
}
