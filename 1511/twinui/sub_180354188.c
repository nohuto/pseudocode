/*
 * XREFs of sub_180354188 @ 0x180354188
 * Callers:
 *     sub_1803560D8 @ 0x1803560D8 (sub_1803560D8.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180354188(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *))
{
  _QWORD *v2; // rsi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 24);
  sub_1800CE624((__int64 *)(a1 + 24));
  result = (**a2)(a2, &unk_18060A438, v2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)*v2 + 72LL))(
             *v2,
             a1,
             *(unsigned int *)(a1 + 20),
             a1 + 16);
  return result;
}
