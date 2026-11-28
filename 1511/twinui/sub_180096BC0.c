/*
 * XREFs of sub_180096BC0 @ 0x180096BC0
 * Callers:
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 *     sub_18002093C @ 0x18002093C (sub_18002093C.c)
 *     sub_180020C10 @ 0x180020C10 (sub_180020C10.c)
 *     sub_180020D9C @ 0x180020D9C (sub_180020D9C.c)
 *     sub_1800D2014 @ 0x1800D2014 (sub_1800D2014.c)
 *     sub_1800F2C08 @ 0x1800F2C08 (sub_1800F2C08.c)
 *     sub_18013774C @ 0x18013774C (sub_18013774C.c)
 *     sub_180160790 @ 0x180160790 (sub_180160790.c)
 *     sub_1801607A0 @ 0x1801607A0 (sub_1801607A0.c)
 *     sub_1801607B0 @ 0x1801607B0 (sub_1801607B0.c)
 *     sub_1801607C0 @ 0x1801607C0 (sub_1801607C0.c)
 *     sub_1801607D0 @ 0x1801607D0 (sub_1801607D0.c)
 *     sub_1801607E0 @ 0x1801607E0 (sub_1801607E0.c)
 *     sub_1801607F0 @ 0x1801607F0 (sub_1801607F0.c)
 *     sub_180160800 @ 0x180160800 (sub_180160800.c)
 *     sub_180160810 @ 0x180160810 (sub_180160810.c)
 *     sub_180160820 @ 0x180160820 (sub_180160820.c)
 *     sub_180160830 @ 0x180160830 (sub_180160830.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096BC0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 140));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
