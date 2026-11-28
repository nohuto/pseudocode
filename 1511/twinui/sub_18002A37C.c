/*
 * XREFs of sub_18002A37C @ 0x18002A37C
 * Callers:
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18002A37C(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rdi

  *a1 = *a2;
  v4 = *a3;
  a1[1] = *a3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
