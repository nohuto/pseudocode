/*
 * XREFs of sub_1804A9A60 @ 0x1804A9A60
 * Callers:
 *     sub_1804A99A0 @ 0x1804A99A0 (sub_1804A99A0.c)
 *     sub_1804AA704 @ 0x1804AA704 (sub_1804AA704.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A9A60(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806964D8;
  *(_QWORD *)(a1 + 24) = off_180696468;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
