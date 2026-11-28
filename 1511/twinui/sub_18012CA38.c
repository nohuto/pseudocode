/*
 * XREFs of sub_18012CA38 @ 0x18012CA38
 * Callers:
 *     sub_18012C854 @ 0x18012C854 (sub_18012C854.c)
 *     sub_1804AB284 @ 0x1804AB284 (sub_1804AB284.c)
 *     sub_1804AB5B0 @ 0x1804AB5B0 (sub_1804AB5B0.c)
 * Callees:
 *     sub_18011E8E0 @ 0x18011E8E0 (sub_18011E8E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012CA38(volatile signed __int32 **a1)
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
    if ( v3 == sub_18011E8E0 )
      return sub_18011E8E0(v1);
    else
      return v3(v1);
  }
  return result;
}
