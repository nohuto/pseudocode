/*
 * XREFs of sub_1800301E0 @ 0x1800301E0
 * Callers:
 *     sub_18002F81C @ 0x18002F81C (sub_18002F81C.c)
 *     sub_18002F964 @ 0x18002F964 (sub_18002F964.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800301E0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 80);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
