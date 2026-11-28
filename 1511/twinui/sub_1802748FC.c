/*
 * XREFs of sub_1802748FC @ 0x1802748FC
 * Callers:
 *     sub_1801DE090 @ 0x1801DE090 (sub_1801DE090.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE0D4 @ 0x1801DE0D4 (sub_1801DE0D4.c)
 */

__int64 __fastcall sub_1802748FC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v5, &stru_1805EED80) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v8 = sub_1801DE0D4(a1, v7, v6);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v8;
  }
}
