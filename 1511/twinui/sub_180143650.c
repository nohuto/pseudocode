/*
 * XREFs of sub_180143650 @ 0x180143650
 * Callers:
 *     sub_180112C28 @ 0x180112C28 (sub_180112C28.c)
 *     sub_1801160C0 @ 0x1801160C0 (sub_1801160C0.c)
 *     sub_1803E5320 @ 0x1803E5320 (sub_1803E5320.c)
 * Callees:
 *     sub_1801147A0 @ 0x1801147A0 (sub_1801147A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143650(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1801147A0 )
      return sub_1801147A0(v1);
    else
      return v3(v1);
  }
  return result;
}
