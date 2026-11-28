/*
 * XREFs of sub_1803E0ECC @ 0x1803E0ECC
 * Callers:
 *     sub_1803E382B @ 0x1803E382B (sub_1803E382B.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803E0E1C @ 0x1803E0E1C (sub_1803E0E1C.c)
 */

__int64 __fastcall sub_1803E0ECC(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)&loc_1800993F0 )
      return ((__int64 (__fastcall *)(__int64))loc_1800993F0)(v1);
    else
      return v2(v1);
  }
  return result;
}
