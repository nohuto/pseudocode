/*
 * XREFs of sub_1802617D4 @ 0x1802617D4
 * Callers:
 *     sub_180260884 @ 0x180260884 (sub_180260884.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18023B4EC @ 0x18023B4EC (sub_18023B4EC.c)
 */

__int64 __fastcall sub_1802617D4(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180665998;
  *v2 = off_180665950;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180665718;
  *v2 = off_180665950;
  sub_18023B4EC((_DWORD *)(a1 + 40));
  return a1;
}
