/*
 * XREFs of sub_18023BA14 @ 0x18023BA14
 * Callers:
 *     sub_18023E5EC @ 0x18023E5EC (sub_18023E5EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18023BA14(__int64 a1)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)a1 = &off_180609830;
  *(_QWORD *)(a1 + 32) = off_180609858;
  *(_QWORD *)(a1 + 40) = off_1806097A8;
  *(_QWORD *)(a1 + 80) = off_1806098C0;
  *(_QWORD *)(a1 + 88) = off_180609A68;
  *(_QWORD *)(a1 + 96) = off_180609A88;
  *(_QWORD *)(a1 + 104) = off_180609B10;
  *(_QWORD *)(a1 + 112) = off_180609B40;
  *(_QWORD *)(a1 + 120) = off_180609C20;
  *(_QWORD *)(a1 + 128) = off_180609C70;
  *(_QWORD *)(a1 + 136) = off_180609CB8;
  *(_QWORD *)(a1 + 144) = off_180609CF0;
  *(_QWORD *)(a1 + 152) = off_180609D10;
  *(_QWORD *)(a1 + 160) = off_180609D30;
  *(_QWORD *)(a1 + 168) = off_1806092D0;
  sub_1800CE624((__int64 *)(a1 + 760));
  sub_180008184((__int64 *)(a1 + 752));
  sub_1800C57DC(a1 + 728);
  sub_1800D44E8((volatile signed __int32 **)(a1 + 688));
  sub_180008184((__int64 *)(a1 + 680));
  sub_180008184((__int64 *)(a1 + 656));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 616));
  sub_180008184((__int64 *)(a1 + 608));
  sub_180008184((__int64 *)(a1 + 552));
  sub_180008184((__int64 *)(a1 + 544));
  sub_1800CA7D0((__int64 *)(a1 + 536));
  sub_180008184((__int64 *)(a1 + 480));
  sub_180008184((__int64 *)(a1 + 456));
  sub_180008184((__int64 *)(a1 + 448));
  sub_1800C57DC(a1 + 408);
  for ( i = 0LL; i < *(_QWORD *)(a1 + 360); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(a1 + 352) + 8 * i));
  sub_1801E312C(a1 + 352);
  sub_1801E312C(a1 + 352);
  sub_180008184((__int64 *)(a1 + 296));
  sub_180008184((__int64 *)(a1 + 288));
  sub_1800CE624((__int64 *)(a1 + 248));
  sub_1800CE624((__int64 *)(a1 + 240));
  sub_180008184((__int64 *)(a1 + 216));
  *(_DWORD *)(a1 + 196) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 184));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
