/*
 * XREFs of sub_1800CEE00 @ 0x1800CEE00
 * Callers:
 *     sub_1800CEC48 @ 0x1800CEC48 (sub_1800CEC48.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1800CF66C @ 0x1800CF66C (sub_1800CF66C.c)
 *     sub_180124BCC @ 0x180124BCC (sub_180124BCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CEE00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
