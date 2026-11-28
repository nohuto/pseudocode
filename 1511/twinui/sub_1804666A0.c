/*
 * XREFs of sub_1804666A0 @ 0x1804666A0
 * Callers:
 *     sub_180207780 @ 0x180207780 (sub_180207780.c)
 *     sub_180207820 @ 0x180207820 (sub_180207820.c)
 *     sub_180207EF0 @ 0x180207EF0 (sub_180207EF0.c)
 *     sub_180207F88 @ 0x180207F88 (sub_180207F88.c)
 *     sub_18025E5D0 @ 0x18025E5D0 (sub_18025E5D0.c)
 *     sub_18025E720 @ 0x18025E720 (sub_18025E720.c)
 *     sub_1803DE770 @ 0x1803DE770 (sub_1803DE770.c)
 *     sub_1803DE810 @ 0x1803DE810 (sub_1803DE810.c)
 *     sub_1804061E0 @ 0x1804061E0 (sub_1804061E0.c)
 *     sub_180408E24 @ 0x180408E24 (sub_180408E24.c)
 *     sub_180422BE0 @ 0x180422BE0 (sub_180422BE0.c)
 *     sub_180422DBC @ 0x180422DBC (sub_180422DBC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804666A0(__int64 a1)
{
  unsigned __int32 v1; // esi
  char v2; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 32) & 4) == 0 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 32) >> 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 1) != 0 && qword_18075FC18 )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
