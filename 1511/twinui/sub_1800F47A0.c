/*
 * XREFs of sub_1800F47A0 @ 0x1800F47A0
 * Callers:
 *     sub_180024440 @ 0x180024440 (sub_180024440.c)
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_180026600 @ 0x180026600 (sub_180026600.c)
 *     sub_180026840 @ 0x180026840 (sub_180026840.c)
 *     sub_1800F90C0 @ 0x1800F90C0 (sub_1800F90C0.c)
 *     sub_180160910 @ 0x180160910 (sub_180160910.c)
 *     sub_180160920 @ 0x180160920 (sub_180160920.c)
 *     sub_180160930 @ 0x180160930 (sub_180160930.c)
 *     sub_180160940 @ 0x180160940 (sub_180160940.c)
 *     sub_180160950 @ 0x180160950 (sub_180160950.c)
 *     sub_180160960 @ 0x180160960 (sub_180160960.c)
 *     sub_180160970 @ 0x180160970 (sub_180160970.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F47A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 19);
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
