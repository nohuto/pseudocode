/*
 * XREFs of sub_180209448 @ 0x180209448
 * Callers:
 *     sub_18020A0DC @ 0x18020A0DC (sub_18020A0DC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180209448(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)(a1 + 16) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 24));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1806612E8;
  *(_QWORD *)(a1 + 8) = off_180661318;
  *(_QWORD *)(a1 + 16) = off_180661280;
  *(_QWORD *)(a1 + 24) = off_1806612A0;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
