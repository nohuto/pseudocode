/*
 * XREFs of sub_1800ACFEC @ 0x1800ACFEC
 * Callers:
 *     sub_180142600 @ 0x180142600 (sub_180142600.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_18011E0DC @ 0x18011E0DC (sub_18011E0DC.c)
 *     sub_18012C2D0 @ 0x18012C2D0 (sub_18012C2D0.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180144760 @ 0x180144760 (sub_180144760.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall sub_1800ACFEC(__int64 a1)
{
  int v2; // ecx

  sub_180144760();
  *(_QWORD *)a1 = off_180606338;
  *(_QWORD *)(a1 + 8) = off_180606F88;
  *(_QWORD *)(a1 + 24) = off_180607D40;
  *(_QWORD *)(a1 + 32) = off_180602FC8;
  *(_QWORD *)(a1 + 40) = off_180606FB0;
  *(_QWORD *)(a1 + 48) = off_180607D20;
  *(_QWORD *)(a1 + 56) = off_180606370;
  *(_QWORD *)(a1 + 64) = off_180607D00;
  *(_QWORD *)(a1 + 72) = off_180607D60;
  *(_QWORD *)(a1 + 96) = off_1806036D0;
  sub_1800B25F0(a1 + 104);
  sub_1800B25F0(a1 + 128);
  sub_1800B25F0(a1 + 152);
  sub_1800B25F0(a1 + 176);
  sub_1800B25F0(a1 + 200);
  sub_1800B25F0(a1 + 224);
  sub_1800B25F0(a1 + 248);
  *(_QWORD *)(a1 + 272) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 280));
  InitializeSRWLock((PSRWLOCK)(a1 + 288));
  *(_QWORD *)(a1 + 296) = 0LL;
  sub_1800A2D68(a1 + 304, a1 + 96, 1);
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 520) = 0;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_BYTE *)(a1 + 544) = 0;
  *(_DWORD *)(a1 + 548) = 56;
  *(_OWORD *)(a1 + 552) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_BYTE *)(a1 + 576) = 0;
  *(_DWORD *)(a1 + 580) = 57;
  *(_OWORD *)(a1 + 584) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_DWORD *)(a1 + 624) = 0;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_WORD *)(a1 + 656) = 0;
  *(_DWORD *)(a1 + 660) = 0;
  *(_QWORD *)(a1 + 664) = 0LL;
  sub_18012C2D0(a1 + 672);
  if ( (unsigned __int8)sub_180141B5C(
                          v2,
                          (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                          (unsigned int)L"CoordinateStartAppLaunch",
                          1,
                          (__int64)&unk_1807606DC) )
    sub_18011E0DC(a1 + 576, a1 + 72);
  return a1;
}
