/*
 * XREFs of sub_180099260 @ 0x180099260
 * Callers:
 *     sub_18013E82C @ 0x18013E82C (sub_18013E82C.c)
 *     sub_180162010 @ 0x180162010 (sub_180162010.c)
 *     sub_180162020 @ 0x180162020 (sub_180162020.c)
 *     sub_180162030 @ 0x180162030 (sub_180162030.c)
 *     sub_180162040 @ 0x180162040 (sub_180162040.c)
 *     sub_180162050 @ 0x180162050 (sub_180162050.c)
 *     sub_180162060 @ 0x180162060 (sub_180162060.c)
 *     sub_180162070 @ 0x180162070 (sub_180162070.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180099260(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 108));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
