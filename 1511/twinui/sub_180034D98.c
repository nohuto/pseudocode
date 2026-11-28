/*
 * XREFs of sub_180034D98 @ 0x180034D98
 * Callers:
 *     sub_180034E20 @ 0x180034E20 (sub_180034E20.c)
 *     sub_18020C640 @ 0x18020C640 (sub_18020C640.c)
 *     sub_18028E2D0 @ 0x18028E2D0 (sub_18028E2D0.c)
 * Callees:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180034D98(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rsi

  *a3 = 0LL;
  if ( !*a1 )
    return 0LL;
  v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL);
  if ( v3 == sub_18009C250 )
    return sub_18009C250(*a1);
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD *))v3)(*a1, a2, a3);
}
