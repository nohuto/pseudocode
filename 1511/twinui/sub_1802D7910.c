/*
 * XREFs of sub_1802D7910 @ 0x1802D7910
 * Callers:
 *     sub_180163090 @ 0x180163090 (sub_180163090.c)
 *     sub_1801630A0 @ 0x1801630A0 (sub_1801630A0.c)
 *     sub_1801630B0 @ 0x1801630B0 (sub_1801630B0.c)
 *     sub_1801630C0 @ 0x1801630C0 (sub_1801630C0.c)
 *     sub_1801630D0 @ 0x1801630D0 (sub_1801630D0.c)
 *     sub_1801630E0 @ 0x1801630E0 (sub_1801630E0.c)
 *     sub_1801630F0 @ 0x1801630F0 (sub_1801630F0.c)
 *     sub_180163100 @ 0x180163100 (sub_180163100.c)
 *     sub_180163110 @ 0x180163110 (sub_180163110.c)
 *     sub_180163120 @ 0x180163120 (sub_180163120.c)
 *     sub_180163130 @ 0x180163130 (sub_180163130.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D7910(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 25);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 96LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
