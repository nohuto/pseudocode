/*
 * XREFs of sub_1803EF930 @ 0x1803EF930
 * Callers:
 *     sub_1803EF150 @ 0x1803EF150 (sub_1803EF150.c)
 *     sub_1803F3E20 @ 0x1803F3E20 (sub_1803F3E20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF930(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  __int64 result; // rax
  _QWORD *v5; // rbp

  v2 = *(_QWORD **)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  v5 = &v2[result];
  while ( v2 != v5 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 432LL))(*v2, a2);
    ++v2;
  }
  return result;
}
