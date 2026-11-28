/*
 * XREFs of sub_1804C0550 @ 0x1804C0550
 * Callers:
 *     sub_1804C0970 @ 0x1804C0970 (sub_1804C0970.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C0550(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180658698;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  *(_QWORD *)(a1 + 16) = &off_1806581A0;
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 32));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806980E8;
  *(_QWORD *)(a1 + 8) = off_180698170;
  *(_QWORD *)(a1 + 16) = off_180698070;
  *(_QWORD *)(a1 + 24) = off_1806980A8;
  *(_QWORD *)(a1 + 32) = off_180698440;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
