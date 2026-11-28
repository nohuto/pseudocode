/*
 * XREFs of sub_180126510 @ 0x180126510
 * Callers:
 *     sub_1800BCDA4 @ 0x1800BCDA4 (sub_1800BCDA4.c)
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180525C30 @ 0x180525C30 (sub_180525C30.c)
 *     sub_180526230 @ 0x180526230 (sub_180526230.c)
 * Callees:
 *     sub_18011E8E0 @ 0x18011E8E0 (sub_18011E8E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180126510(volatile signed __int32 **a1)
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
