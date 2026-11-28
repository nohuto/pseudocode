/*
 * XREFs of sub_1800B094C @ 0x1800B094C
 * Callers:
 *     sub_1800B0730 @ 0x1800B0730 (sub_1800B0730.c)
 * Callees:
 *     sub_1800B099C @ 0x1800B099C (sub_1800B099C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800B094C(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)sub_1800B099C(&v6);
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
