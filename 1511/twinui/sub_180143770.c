/*
 * XREFs of sub_180143770 @ 0x180143770
 * Callers:
 *     sub_180136B48 @ 0x180136B48 (sub_180136B48.c)
 *     sub_1801E36A4 @ 0x1801E36A4 (sub_1801E36A4.c)
 * Callees:
 *     sub_18010B440 @ 0x18010B440 (sub_18010B440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143770(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int64 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v1 + 16);
    if ( v3 == sub_18010B440 )
      return sub_18010B440(v1);
    else
      return v3(v1);
  }
  return result;
}
