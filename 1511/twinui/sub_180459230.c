/*
 * XREFs of sub_180459230 @ 0x180459230
 * Callers:
 *     sub_18016B2E0 @ 0x18016B2E0 (sub_18016B2E0.c)
 *     sub_18016B2F0 @ 0x18016B2F0 (sub_18016B2F0.c)
 *     sub_18016B300 @ 0x18016B300 (sub_18016B300.c)
 *     sub_18016B310 @ 0x18016B310 (sub_18016B310.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180459230(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 65);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
