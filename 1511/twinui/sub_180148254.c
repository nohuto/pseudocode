/*
 * XREFs of sub_180148254 @ 0x180148254
 * Callers:
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_1801482A4 @ 0x1801482A4 (sub_1801482A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180148254(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)sub_1801482A4(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
