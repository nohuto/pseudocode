/*
 * XREFs of sub_1800073CC @ 0x1800073CC
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180006D10 @ 0x180006D10 (sub_180006D10.c)
 *     sub_180006DB0 @ 0x180006DB0 (sub_180006DB0.c)
 *     sub_180006E0C @ 0x180006E0C (sub_180006E0C.c)
 *     sub_18001C9A4 @ 0x18001C9A4 (sub_18001C9A4.c)
 *     sub_18001CA30 @ 0x18001CA30 (sub_18001CA30.c)
 *     sub_18001CA88 @ 0x18001CA88 (sub_18001CA88.c)
 *     sub_18001CDD0 @ 0x18001CDD0 (sub_18001CDD0.c)
 *     sub_1800CE134 @ 0x1800CE134 (sub_1800CE134.c)
 *     sub_1800CE3AC @ 0x1800CE3AC (sub_1800CE3AC.c)
 * Callees:
 *     sub_1800F9600 @ 0x1800F9600 (sub_1800F9600.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800073CC(__int64 *a1)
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
    if ( v3 == sub_1800F9600 )
      return sub_1800F9600(v1);
    else
      return v3(v1);
  }
  return result;
}
