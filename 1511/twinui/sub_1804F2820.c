/*
 * XREFs of sub_1804F2820 @ 0x1804F2820
 * Callers:
 *     sub_1804F2930 @ 0x1804F2930 (sub_1804F2930.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F2820(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18069B3A0;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18069B378;
  return a1;
}
