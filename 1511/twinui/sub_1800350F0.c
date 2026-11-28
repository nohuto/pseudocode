/*
 * XREFs of sub_1800350F0 @ 0x1800350F0
 * Callers:
 *     sub_180038710 @ 0x180038710 (sub_180038710.c)
 * Callees:
 *     sub_18003A888 @ 0x18003A888 (sub_18003A888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800350F0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx

  sub_18003A888();
  v2 = qword_18075FC18;
  *(_QWORD *)(v3 + 248) = &off_180657F20;
  *(_QWORD *)v3 = off_1805FAAB0;
  *(_QWORD *)(v3 + 248) = off_1805FAA80;
  *(_QWORD *)(v3 + 256) = off_1805FAA50;
  *(_QWORD *)(v3 + 264) = off_1805FAA30;
  *(_DWORD *)(v3 + 276) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
