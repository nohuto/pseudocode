/*
 * XREFs of sub_1801354E4 @ 0x1801354E4
 * Callers:
 *     sub_1800233B4 @ 0x1800233B4 (sub_1800233B4.c)
 *     sub_1801353C4 @ 0x1801353C4 (sub_1801353C4.c)
 *     sub_18048C974 @ 0x18048C974 (sub_18048C974.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801354E4(__int64 a1)
{
  __int64 v2; // r14

  *(_QWORD *)a1 = &off_180615080;
  SetRectEmpty((LPRECT)(a1 + 8));
  sub_1800968B0((_QWORD *)(a1 + 24));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180615058;
  *(_QWORD *)(a1 + 24) = off_180615010;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180615058;
  *(_QWORD *)(a1 + 24) = off_180615010;
  return a1;
}
