/*
 * XREFs of sub_180472D9C @ 0x180472D9C
 * Callers:
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180472D9C(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 *result; // rax

  v2 = (_QWORD *)(a1 + 416);
  if ( !*(_QWORD *)(a1 + 416) )
    result = sub_1800CE5C0((__int64 *)(a1 + 416), a2);
  if ( *v2 )
    return (__int64 *)(*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)*v2 + 24LL))(
                        *v2,
                        L"ViewCountDone",
                        1LL);
  return result;
}
