/*
 * XREFs of sub_18003900C @ 0x18003900C
 * Callers:
 *     sub_180038A08 @ 0x180038A08 (sub_180038A08.c)
 *     sub_180038D80 @ 0x180038D80 (sub_180038D80.c)
 *     sub_180038FB4 @ 0x180038FB4 (sub_180038FB4.c)
 * Callees:
 *     sub_1800390F0 @ 0x1800390F0 (sub_1800390F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003900C(__int64 *a1)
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
    if ( v3 == sub_1800390F0 )
      return sub_1800390F0(v1);
    else
      return v3(v1);
  }
  return result;
}
