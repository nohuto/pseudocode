/*
 * XREFs of sub_180337030 @ 0x180337030
 * Callers:
 *     sub_18034FB10 @ 0x18034FB10 (sub_18034FB10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_180337030(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r14
  __int64 result; // rax
  char v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *(_QWORD *)(a1 + 200);
  result = 2147500037LL;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, char *))(*(_QWORD *)v4 + 48LL))(
               *(_QWORD *)(a1 + 200),
               0LL,
               a2,
               &v7);
    if ( (int)result >= 0 )
      return sub_1802EE768(a1 + 216, (__int64)&v7, a3);
  }
  return result;
}
