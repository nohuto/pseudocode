/*
 * XREFs of sub_18013E21C @ 0x18013E21C
 * Callers:
 *     sub_180176BD0 @ 0x180176BD0 (sub_180176BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18013E21C()
{
  __int64 v0; // rdi
  __int64 result; // rax

  v0 = qword_180760D88;
  if ( qword_180760D88 )
  {
    qword_180760D88 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return result;
}
