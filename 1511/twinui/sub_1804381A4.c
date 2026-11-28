/*
 * XREFs of sub_1804381A4 @ 0x1804381A4
 * Callers:
 *     sub_1804309D0 @ 0x1804309D0 (sub_1804309D0.c)
 *     sub_180436A00 @ 0x180436A00 (sub_180436A00.c)
 *     sub_180438830 @ 0x180438830 (sub_180438830.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1804381A4(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *(_QWORD *)(a1 + 304);
  v2 = 0;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 120LL))(*(_QWORD *)(a1 + 304)) != 0;
  return v2;
}
