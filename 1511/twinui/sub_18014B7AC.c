/*
 * XREFs of sub_18014B7AC @ 0x18014B7AC
 * Callers:
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 *     sub_18014B82C @ 0x18014B82C (sub_18014B82C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014B7AC(__int64 a1, __int64 a2, int a3, __int64 (__fastcall *a4)(__int64))
{
  __int64 result; // rax

  while ( --a3 >= 0 )
  {
    a1 -= a2;
    result = a4(a1);
  }
  return result;
}
