/*
 * XREFs of sub_1803EF5F0 @ 0x1803EF5F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF5F0(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rsi
  __int64 result; // rax
  _QWORD *v7; // rbp

  v3 = *(_QWORD **)(a1 + 8);
  result = *(_QWORD *)(a1 + 16);
  v7 = &v3[result];
  while ( v3 != v7 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 448LL))(*v3, a2, a3);
    ++v3;
  }
  return result;
}
