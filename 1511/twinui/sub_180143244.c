/*
 * XREFs of sub_180143244 @ 0x180143244
 * Callers:
 *     sub_180057270 @ 0x180057270 (sub_180057270.c)
 *     sub_1800576C8 @ 0x1800576C8 (sub_1800576C8.c)
 *     sub_1800576FC @ 0x1800576FC (sub_1800576FC.c)
 *     sub_1800B333C @ 0x1800B333C (sub_1800B333C.c)
 *     sub_1801E2A64 @ 0x1801E2A64 (sub_1801E2A64.c)
 * Callees:
 *     sub_180009230 @ 0x180009230 (sub_180009230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143244(volatile signed __int32 **a1)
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
    if ( v3 == sub_180009230 )
      return sub_180009230(v1);
    else
      return v3(v1);
  }
  return result;
}
