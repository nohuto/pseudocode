/*
 * XREFs of sub_1800D2880 @ 0x1800D2880
 * Callers:
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180145020 @ 0x180145020 (sub_180145020.c)
 *     sub_1801450A8 @ 0x1801450A8 (sub_1801450A8.c)
 *     sub_1801624C0 @ 0x1801624C0 (sub_1801624C0.c)
 *     sub_1801624D0 @ 0x1801624D0 (sub_1801624D0.c)
 *     sub_1801624E0 @ 0x1801624E0 (sub_1801624E0.c)
 *     sub_1801624F0 @ 0x1801624F0 (sub_1801624F0.c)
 *     sub_180162500 @ 0x180162500 (sub_180162500.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D2880(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 124));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 64LL))(a1 + 56, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
