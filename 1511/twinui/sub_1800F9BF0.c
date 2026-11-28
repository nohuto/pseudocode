/*
 * XREFs of sub_1800F9BF0 @ 0x1800F9BF0
 * Callers:
 *     sub_18013BDFC @ 0x18013BDFC (sub_18013BDFC.c)
 *     sub_180161F00 @ 0x180161F00 (sub_180161F00.c)
 *     sub_180161F10 @ 0x180161F10 (sub_180161F10.c)
 *     sub_180161F20 @ 0x180161F20 (sub_180161F20.c)
 *     sub_180161F30 @ 0x180161F30 (sub_180161F30.c)
 *     sub_180161F40 @ 0x180161F40 (sub_180161F40.c)
 *     sub_180161F50 @ 0x180161F50 (sub_180161F50.c)
 *     sub_180161F60 @ 0x180161F60 (sub_180161F60.c)
 *     sub_180161F70 @ 0x180161F70 (sub_180161F70.c)
 *     sub_180161F80 @ 0x180161F80 (sub_180161F80.c)
 *     sub_1801E394C @ 0x1801E394C (sub_1801E394C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9BF0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 124));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
