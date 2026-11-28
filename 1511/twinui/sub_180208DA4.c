/*
 * XREFs of sub_180208DA4 @ 0x180208DA4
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

__int64 __fastcall sub_180208DA4(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 24) = 0LL;
  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180660AD8;
  *(_DWORD *)(a1 + 32) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
