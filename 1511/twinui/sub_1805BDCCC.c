/*
 * XREFs of sub_1805BDCCC @ 0x1805BDCCC
 * Callers:
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1805BDC4C @ 0x1805BDC4C (sub_1805BDC4C.c)
 *     sub_1805C4FB8 @ 0x1805C4FB8 (sub_1805C4FB8.c)
 */

__int64 __fastcall sub_1805BDCCC(__int64 a1, int a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  __int128 v9; // xmm1
  int v10; // eax

  sub_1805BDC4C(a1);
  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &off_1806A3B08;
  *(_QWORD *)(a1 + 8) = off_1806A3DB8;
  *(_BYTE *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 44) = 31LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_OWORD *)(a1 + 108) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 124) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(a1 + 140) = *(_OWORD *)(a3 + 32);
  *(_OWORD *)(a1 + 156) = *(_OWORD *)(a3 + 48);
  *(_OWORD *)(a1 + 172) = *(_OWORD *)(a3 + 64);
  *(_OWORD *)(a1 + 188) = *(_OWORD *)(a3 + 80);
  *(_OWORD *)(a1 + 204) = *(_OWORD *)(a3 + 96);
  *(_OWORD *)(a1 + 220) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a1 + 236) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a1 + 252) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(a1 + 268) = *(_OWORD *)(a3 + 160);
  *(_OWORD *)(a1 + 284) = *(_OWORD *)(a3 + 176);
  *(_OWORD *)(a1 + 300) = *a4;
  *(_OWORD *)(a1 + 316) = a4[1];
  *(_OWORD *)(a1 + 332) = a4[2];
  *(_OWORD *)(a1 + 348) = a4[3];
  *(_OWORD *)(a1 + 364) = a4[4];
  *(_OWORD *)(a1 + 380) = a4[5];
  *(_OWORD *)(a1 + 396) = a4[6];
  v9 = a4[7];
  a4 += 8;
  *(_OWORD *)(a1 + 412) = v9;
  *(_OWORD *)(a1 + 428) = *a4;
  *(_OWORD *)(a1 + 444) = a4[1];
  *(_OWORD *)(a1 + 460) = a4[2];
  *(_OWORD *)(a1 + 476) = a4[3];
  *(_QWORD *)(a1 + 492) = 0LL;
  *(_QWORD *)(a1 + 500) = 0LL;
  *(_QWORD *)(a1 + 508) = 0LL;
  *(_QWORD *)(a1 + 520) = a5;
  sub_180007414((_QWORD *)(a1 + 520));
  v10 = *(_DWORD *)(a3 + 124) + 120;
  *(_DWORD *)(a1 + 532) = 120;
  *(_DWORD *)(a1 + 528) = v10;
  *(_WORD *)(a1 + 536) = 0;
  *(_QWORD *)(a1 + 540) = 0LL;
  *(_BYTE *)(a1 + 548) = 0;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_DWORD *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 568) = 0;
  *(_DWORD *)(a1 + 32) = sub_1805C4FB8(a1 + 108);
  return a1;
}
