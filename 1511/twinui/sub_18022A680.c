/*
 * XREFs of sub_18022A680 @ 0x18022A680
 * Callers:
 *     sub_18022B590 @ 0x18022B590 (sub_18022B590.c)
 *     sub_18022C020 @ 0x18022C020 (sub_18022C020.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A280 @ 0x18022A280 (sub_18022A280.c)
 */

_QWORD *__fastcall sub_18022A680(_QWORD *a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_18022A280(&v7, a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
