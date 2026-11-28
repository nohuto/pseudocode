/*
 * XREFs of sub_18002A78C @ 0x18002A78C
 * Callers:
 *     sub_18002A570 @ 0x18002A570 (sub_18002A570.c)
 * Callees:
 *     sub_18002E31C @ 0x18002E31C (sub_18002E31C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A78C(__int64 a1)
{
  __int64 v2; // rsi

  sub_18002E31C();
  *(_QWORD *)(a1 + 192) = 0LL;
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F8238;
  *(_QWORD *)(a1 + 8) = &off_1805F82E0;
  *(_QWORD *)(a1 + 168) = &off_1805F8308;
  *(_QWORD *)a1 = off_1805F8188;
  *(_QWORD *)(a1 + 8) = off_1805F8130;
  *(_QWORD *)(a1 + 168) = off_1805F8158;
  *(_DWORD *)(a1 + 204) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
