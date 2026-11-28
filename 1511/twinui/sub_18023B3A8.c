/*
 * XREFs of sub_18023B3A8 @ 0x18023B3A8
 * Callers:
 *     sub_180236F18 @ 0x180236F18 (sub_180236F18.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18023B4EC @ 0x18023B4EC (sub_18023B4EC.c)
 */

__int64 __fastcall sub_18023B3A8(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180664100;
  *v1 = off_1806640B8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_180664138;
  *v1 = off_1806640B8;
  sub_18023B4EC(a1 + 40);
  return a1;
}
