/*
 * XREFs of sub_1803CA318 @ 0x1803CA318
 * Callers:
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8470 @ 0x1803C8470 (sub_1803C8470.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

_QWORD *__fastcall sub_1803CA318(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  result = sub_1803C8470(&v7);
  v3 = v7;
  if ( v7 )
  {
    v4 = (_QWORD *)(a1 + 144);
    *(_BYTE *)(v7 + 8) = 1;
    v5 = v4[1];
    if ( v5 != v4[3] || (int)sub_18051ECDC(v4, v5 + 1) >= 0 )
    {
      v6 = (_QWORD *)(*v4 + 8 * v4[1]++);
      if ( v6 )
      {
        *v6 = v3;
        sub_180007414(v6);
      }
    }
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
