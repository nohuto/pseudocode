/*
 * XREFs of sub_18042DF54 @ 0x18042DF54
 * Callers:
 *     sub_18042D8B0 @ 0x18042D8B0 (sub_18042D8B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042C9C0 @ 0x18042C9C0 (sub_18042C9C0.c)
 */

__int64 *__fastcall sub_18042DF54(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_18042C9C0(&v7, a2);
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
