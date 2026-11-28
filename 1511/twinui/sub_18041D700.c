/*
 * XREFs of sub_18041D700 @ 0x18041D700
 * Callers:
 *     sub_18015CE00 @ 0x18015CE00 (sub_18015CE00.c)
 *     sub_18015EBD0 @ 0x18015EBD0 (sub_18015EBD0.c)
 *     sub_180207BC4 @ 0x180207BC4 (sub_180207BC4.c)
 *     sub_180263EB4 @ 0x180263EB4 (sub_180263EB4.c)
 *     sub_1802BDB40 @ 0x1802BDB40 (sub_1802BDB40.c)
 *     sub_1802BDCF4 @ 0x1802BDCF4 (sub_1802BDCF4.c)
 *     sub_1802BDE14 @ 0x1802BDE14 (sub_1802BDE14.c)
 *     sub_1802BDE70 @ 0x1802BDE70 (sub_1802BDE70.c)
 *     sub_1802BECB0 @ 0x1802BECB0 (sub_1802BECB0.c)
 *     sub_1802C12A0 @ 0x1802C12A0 (sub_1802C12A0.c)
 *     sub_1802C1380 @ 0x1802C1380 (sub_1802C1380.c)
 *     sub_1802C1550 @ 0x1802C1550 (sub_1802C1550.c)
 *     sub_180407814 @ 0x180407814 (sub_180407814.c)
 *     sub_180407870 @ 0x180407870 (sub_180407870.c)
 *     sub_180407C9C @ 0x180407C9C (sub_180407C9C.c)
 *     sub_18041DC40 @ 0x18041DC40 (sub_18041DC40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041D700(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 6);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 6, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 80))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
