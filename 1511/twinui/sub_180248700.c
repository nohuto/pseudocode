/*
 * XREFs of sub_180248700 @ 0x180248700
 * Callers:
 *     sub_180247FC4 @ 0x180247FC4 (sub_180247FC4.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180248700(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806641F8;
  *v2 = off_1806641B0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = &off_1806642F0;
  *v2 = off_1806641B0;
  return a1;
}
