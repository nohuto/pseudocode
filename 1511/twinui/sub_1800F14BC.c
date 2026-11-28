/*
 * XREFs of sub_1800F14BC @ 0x1800F14BC
 * Callers:
 *     sub_18013322C @ 0x18013322C (sub_18013322C.c)
 * Callees:
 *     sub_180120504 @ 0x180120504 (sub_180120504.c)
 *     sub_180127824 @ 0x180127824 (sub_180127824.c)
 *     sub_180141CB8 @ 0x180141CB8 (sub_180141CB8.c)
 *     sub_180143020 @ 0x180143020 (sub_180143020.c)
 *     sub_1801450DC @ 0x1801450DC (sub_1801450DC.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1800F14BC(__int64 a1)
{
  sub_180141CB8(a1);
  *(_QWORD *)a1 = off_1806075C8;
  *(_QWORD *)(a1 + 32) = off_180604C38;
  *(_QWORD *)(a1 + 40) = off_180608580;
  *(_QWORD *)(a1 + 80) = off_1806075F0;
  *(_QWORD *)(a1 + 88) = off_180608560;
  *(_QWORD *)(a1 + 96) = off_1806085A0;
  *(_QWORD *)(a1 + 104) = off_1806075A0;
  *(_QWORD *)(a1 + 112) = off_1806085C0;
  *(_QWORD *)(a1 + 120) = off_180608540;
  *(_QWORD *)(a1 + 128) = off_180605B38;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = _InterlockedIncrement(&dword_18075A1E4);
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 216) = sub_180143020();
  sub_180127824(a1 + 232);
  sub_180127824(a1 + 256);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_DWORD *)(a1 + 344) = 0;
  *(_WORD *)(a1 + 348) = 0;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_DWORD *)(a1 + 376) = 16842752;
  *(_QWORD *)(a1 + 380) = 0LL;
  *(_QWORD *)(a1 + 388) = 257LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = GetTickCount64();
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  sub_180120504(a1 + 216);
  sub_1801450DC(&dword_18075A190);
  return a1;
}
