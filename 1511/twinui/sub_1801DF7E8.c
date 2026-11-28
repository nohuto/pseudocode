/*
 * XREFs of sub_1801DF7E8 @ 0x1801DF7E8
 * Callers:
 *     sub_18027A7D0 @ 0x18027A7D0 (sub_18027A7D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DF7E8(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64)
    || (v2 = *(_QWORD *)(a1 + 456),
        sub_180008184((__int64 *)(a1 + 64)),
        result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 80LL))(v2, v1),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  }
  return result;
}
