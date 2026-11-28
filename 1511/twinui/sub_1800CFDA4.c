/*
 * XREFs of sub_1800CFDA4 @ 0x1800CFDA4
 * Callers:
 *     sub_1800CFC90 @ 0x1800CFC90 (sub_1800CFC90.c)
 *     sub_1800CFCFC @ 0x1800CFCFC (sub_1800CFCFC.c)
 *     sub_180139B40 @ 0x180139B40 (sub_180139B40.c)
 *     sub_180139BAC @ 0x180139BAC (sub_180139BAC.c)
 *     sub_1801770B0 @ 0x1801770B0 (sub_1801770B0.c)
 *     sub_180177290 @ 0x180177290 (sub_180177290.c)
 * Callees:
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CFDA4(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800BEB40 )
      return sub_1800BEB40(v1);
    else
      return v3(v1);
  }
  return result;
}
