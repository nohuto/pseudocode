/*
 * XREFs of sub_1802ED48C @ 0x1802ED48C
 * Callers:
 *     sub_1802ED538 @ 0x1802ED538 (sub_1802ED538.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802ED48C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 40) = &off_180657FF8;
  *(_QWORD *)a1 = &off_180671858;
  *(_QWORD *)(a1 + 8) = off_1806717F8;
  *(_QWORD *)(a1 + 16) = off_180671838;
  *(_QWORD *)(a1 + 24) = off_1806716D0;
  *(_QWORD *)(a1 + 32) = off_180671750;
  *(_QWORD *)(a1 + 40) = off_180671678;
  *(_QWORD *)(a1 + 48) = off_1806716A0;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
