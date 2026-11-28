/*
 * XREFs of sub_180519564 @ 0x180519564
 * Callers:
 *     sub_1805193B0 @ 0x1805193B0 (sub_1805193B0.c)
 *     sub_180519438 @ 0x180519438 (sub_180519438.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180519564(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069D880;
  *(_QWORD *)(a1 + 8) = off_18069D938;
  *v1 = off_18069D8F0;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18069D8C8;
  *(_QWORD *)(a1 + 8) = off_18069D8A8;
  *v1 = off_18069D8F0;
  return a1;
}
