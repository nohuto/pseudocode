/*
 * XREFs of sub_18032F2F0 @ 0x18032F2F0
 * Callers:
 *     sub_18030BF80 @ 0x18030BF80 (sub_18030BF80.c)
 *     sub_18032F59C @ 0x18032F59C (sub_18032F59C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18032F2F0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 368);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 192) + 56LL))(v1 + 192);
  return result;
}
