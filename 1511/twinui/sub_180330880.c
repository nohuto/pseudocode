/*
 * XREFs of sub_180330880 @ 0x180330880
 * Callers:
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_180350410 @ 0x180350410 (sub_180350410.c)
 */

__int64 __fastcall sub_180330880(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 368);
  if ( !v2
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v2 + 192) + 48LL))(v2 + 192, a2),
        (int)result < 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 128) + 128LL))(
               *(_QWORD *)(a1 + 128),
               a2,
               &v6);
    if ( (int)result >= 0 )
    {
      result = sub_1802EE768(a1 + 16, (__int64)&v6, &v7);
      if ( (int)result >= 0 )
        return sub_180350410(v7 + 192, a2);
    }
  }
  return result;
}
