/*
 * XREFs of sub_18048D158 @ 0x18048D158
 * Callers:
 *     sub_18048D494 @ 0x18048D494 (sub_18048D494.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

__int64 __fastcall sub_18048D158(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = off_1805F1BD0;
  *(_QWORD *)(a1 + 24) = off_1805F1BA8;
  *(_QWORD *)(a1 + 56) = off_1805F1B40;
  *(_QWORD *)(a1 + 64) = off_1805F1B20;
  *(_QWORD *)(a1 + 104) = off_1805F1AD8;
  *(_QWORD *)(a1 + 112) = off_1805F1AB0;
  *(_QWORD *)(a1 + 120) = off_1805F1A90;
  *(_QWORD *)(a1 + 128) = off_1805F1A68;
  sub_180008184((__int64 *)(a1 + 256));
  sub_1800CE624((__int64 *)(a1 + 248));
  sub_1800CA7D0((__int64 *)(a1 + 240));
  if ( *(_QWORD *)(a1 + 168) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 176); ++i )
      sub_1800CE624((__int64 *)(*(_QWORD *)(a1 + 168) + 8 * i));
    sub_18020C420(*(void **)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  sub_180048AE4((__int64 *)(a1 + 152));
  *(_DWORD *)(a1 + 140) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 56));
  sub_1801E80B8(a1 + 24);
  return sub_1800CA7D0((__int64 *)(a1 + 16));
}
