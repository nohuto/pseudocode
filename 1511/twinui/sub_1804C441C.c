/*
 * XREFs of sub_1804C441C @ 0x1804C441C
 * Callers:
 *     sub_1804C3E38 @ 0x1804C3E38 (sub_1804C3E38.c)
 *     sub_1804C4018 @ 0x1804C4018 (sub_1804C4018.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C441C(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180698620;
  *(_QWORD *)(a1 + 8) = off_180698730;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
