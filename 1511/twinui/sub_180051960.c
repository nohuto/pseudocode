/*
 * XREFs of sub_180051960 @ 0x180051960
 * Callers:
 *     sub_180059128 @ 0x180059128 (sub_180059128.c)
 * Callees:
 *     sub_1800519F0 @ 0x1800519F0 (sub_1800519F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180051960(__int64 **a1)
{
  __int64 v2; // r14
  __int64 (__fastcall *v3)(_QWORD); // rdi
  __int64 v4; // rax

  v2 = **a1;
  v3 = **(__int64 (__fastcall ***)(_QWORD))*a1[1];
  if ( v3 == sub_1800519F0 )
    v4 = sub_1800519F0(*a1[1]);
  else
    v4 = v3(*a1[1]);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v4, *(unsigned __int8 *)a1[2]);
}
