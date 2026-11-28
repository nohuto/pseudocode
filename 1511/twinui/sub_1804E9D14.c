/*
 * XREFs of sub_1804E9D14 @ 0x1804E9D14
 * Callers:
 *     sub_1804E9BC0 @ 0x1804E9BC0 (sub_1804E9BC0.c)
 *     sub_1805CAAF4 @ 0x1805CAAF4 (sub_1805CAAF4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E9D14(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18069B2A8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
