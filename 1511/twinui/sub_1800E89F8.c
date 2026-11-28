/*
 * XREFs of sub_1800E89F8 @ 0x1800E89F8
 * Callers:
 *     sub_1800CA1AC @ 0x1800CA1AC (sub_1800CA1AC.c)
 * Callees:
 *     sub_1800C8B48 @ 0x1800C8B48 (sub_1800C8B48.c)
 *     sub_1800C9EDC @ 0x1800C9EDC (sub_1800C9EDC.c)
 */

__int64 __fastcall sub_1800E89F8(__int64 a1)
{
  __int64 result; // rax

  sub_1800C9EDC(a1);
  *(_QWORD *)a1 = &off_1805F2070;
  *(_QWORD *)(a1 + 16) = off_180604CA0;
  *(_QWORD *)(a1 + 24) = off_1805F1FE8;
  *(_QWORD *)(a1 + 64) = off_180608620;
  *(_QWORD *)(a1 + 72) = off_180608660;
  *(_QWORD *)(a1 + 80) = off_1806085E0;
  *(_QWORD *)(a1 + 88) = off_180608680;
  *(_QWORD *)(a1 + 96) = off_180608600;
  *(_QWORD *)(a1 + 104) = off_180608640;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_BYTE *)(a1 + 152) = 0;
  sub_1800C8B48((_QWORD *)(a1 + 160));
  *(_QWORD *)(a1 + 480) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_DWORD *)(a1 + 560) = 0;
  *(_BYTE *)(a1 + 564) = 0;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_DWORD *)(a1 + 576) = 0;
  *(_QWORD *)(a1 + 584) = 0LL;
  return result;
}
