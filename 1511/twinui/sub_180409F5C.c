/*
 * XREFs of sub_180409F5C @ 0x180409F5C
 * Callers:
 *     sub_180409B14 @ 0x180409B14 (sub_180409B14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18040723C @ 0x18040723C (sub_18040723C.c)
 */

_QWORD *__fastcall sub_180409F5C(_QWORD *a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_18040723C(&v7, a2);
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
