/*
 * XREFs of sub_1802871DC @ 0x1802871DC
 * Callers:
 *     sub_1802894F8 @ 0x1802894F8 (sub_1802894F8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180287020 @ 0x180287020 (sub_180287020.c)
 */

__int64 *__fastcall sub_1802871DC(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_180287020(&v7, a2);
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
