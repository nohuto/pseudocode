/*
 * XREFs of sub_1801E1388 @ 0x1801E1388
 * Callers:
 *     sub_180172D82 @ 0x180172D82 (sub_180172D82.c)
 *     sub_180174AE8 @ 0x180174AE8 (sub_180174AE8.c)
 *     sub_18028E876 @ 0x18028E876 (sub_18028E876.c)
 * Callees:
 *     sub_180098FC0 @ 0x180098FC0 (sub_180098FC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E1388(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 (__fastcall *v2)(volatile signed __int64 *); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v1 + 16);
    if ( v2 == sub_180098FC0 )
      return sub_180098FC0(v1);
    else
      return v2(v1);
  }
  return result;
}
