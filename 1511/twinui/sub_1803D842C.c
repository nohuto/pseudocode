/*
 * XREFs of sub_1803D842C @ 0x1803D842C
 * Callers:
 *     sub_1803D3FD0 @ 0x1803D3FD0 (sub_1803D3FD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1803D842C(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  v3 = a2;
  sub_180007414(&v5);
  *a1 = 0LL;
  if ( a1 != &v5 )
  {
    *a1 = v3;
    v3 = 0LL;
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return a1;
}
