/*
 * XREFs of sub_180057CA0 @ 0x180057CA0
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 *     sub_180057BBC @ 0x180057BBC (sub_180057BBC.c)
 *     sub_1801E204C @ 0x1801E204C (sub_1801E204C.c)
 *     sub_1801E992C @ 0x1801E992C (sub_1801E992C.c)
 * Callees:
 *     sub_180097EA0 @ 0x180097EA0 (sub_180097EA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180057CA0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180097EA0 )
      return sub_180097EA0(v1);
    else
      return v3(v1);
  }
  return result;
}
