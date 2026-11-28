/*
 * XREFs of sub_18043EF94 @ 0x18043EF94
 * Callers:
 *     sub_18043E8C0 @ 0x18043E8C0 (sub_18043E8C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043E16C @ 0x18043E16C (sub_18043E16C.c)
 */

__int64 *__fastcall sub_18043EF94(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_18043E16C(&v7, a2);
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
