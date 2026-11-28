/*
 * XREFs of sub_1802CEF38 @ 0x1802CEF38
 * Callers:
 *     sub_1802CECAC @ 0x1802CECAC (sub_1802CECAC.c)
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CEF38(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3);
    return v3;
  }
  return result;
}
