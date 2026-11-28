/*
 * XREFs of sub_18012F818 @ 0x18012F818
 * Callers:
 *     sub_18012F58C @ 0x18012F58C (sub_18012F58C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012F818(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 104));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180613540;
  *(_QWORD *)(a1 + 32) = off_1806135E0;
  *(_QWORD *)(a1 + 40) = off_1806134B8;
  *(_QWORD *)(a1 + 80) = off_1806135C0;
  *(_QWORD *)(a1 + 88) = off_180613588;
  *(_QWORD *)(a1 + 96) = off_180613568;
  *(_QWORD *)(a1 + 104) = off_1806133F8;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
