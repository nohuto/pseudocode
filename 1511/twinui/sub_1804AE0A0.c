/*
 * XREFs of sub_1804AE0A0 @ 0x1804AE0A0
 * Callers:
 *     sub_1804ADF40 @ 0x1804ADF40 (sub_1804ADF40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805CC498 @ 0x1805CC498 (sub_1805CC498.c)
 *     sub_1805CCA9C @ 0x1805CCA9C (sub_1805CCA9C.c)
 */

__int64 __fastcall sub_1804AE0A0(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1805CC498(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 56), &v3);
  if ( (int)result >= 0 )
  {
    v2 = v3;
    result = sub_1805CCA9C(v3);
    if ( (int)result < 0 )
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 208) + 296LL))(*(_QWORD *)(v2 + 208));
  }
  return result;
}
