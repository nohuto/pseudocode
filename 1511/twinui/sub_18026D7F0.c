/*
 * XREFs of sub_18026D7F0 @ 0x18026D7F0
 * Callers:
 *     sub_18026C800 @ 0x18026C800 (sub_18026C800.c)
 *     sub_18026C8FC @ 0x18026C8FC (sub_18026C8FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802617AC @ 0x1802617AC (sub_1802617AC.c)
 */

__int64 __fastcall sub_18026D7F0(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180657FC0;
  sub_1802617AC((_QWORD *)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180668418;
  *(_QWORD *)(a1 + 8) = off_1806683D0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
