/*
 * XREFs of sub_18020B880 @ 0x18020B880
 * Callers:
 *     sub_180207EF0 @ 0x180207EF0 (sub_180207EF0.c)
 *     sub_180207F88 @ 0x180207F88 (sub_180207F88.c)
 *     sub_18025E720 @ 0x18025E720 (sub_18025E720.c)
 *     sub_1803DE810 @ 0x1803DE810 (sub_1803DE810.c)
 *     sub_180408E24 @ 0x180408E24 (sub_180408E24.c)
 *     sub_180422DBC @ 0x180422DBC (sub_180422DBC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020B880(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 12));
  if ( (*(_BYTE *)(a1 + 32) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
