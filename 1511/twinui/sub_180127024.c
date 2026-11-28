/*
 * XREFs of sub_180127024 @ 0x180127024
 * Callers:
 *     sub_180126E20 @ 0x180126E20 (sub_180126E20.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180127024(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *result; // rax

  sub_180076228((__int64)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)v3 = off_1806111F8;
  *(_DWORD *)(v3 + 204) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *a1 = off_180611488;
  result = a1;
  a1[26] = 0LL;
  return result;
}
