/*
 * XREFs of sub_1800C9614 @ 0x1800C9614
 * Callers:
 *     sub_1800C8D40 @ 0x1800C8D40 (sub_1800C8D40.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C9614(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  sub_180112A94(a1 + 24);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F1BD0;
  *(_QWORD *)(a1 + 24) = off_1805F1BA8;
  *(_QWORD *)(a1 + 56) = off_1805F1CD0;
  *(_QWORD *)(a1 + 64) = off_1805F1B20;
  *(_QWORD *)(a1 + 104) = off_1805F1C88;
  *(_QWORD *)(a1 + 112) = off_1805F1C60;
  *(_QWORD *)(a1 + 120) = off_1805F1C40;
  *(_QWORD *)(a1 + 128) = off_1805F1C18;
  *(_DWORD *)(a1 + 140) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
