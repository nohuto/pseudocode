/*
 * XREFs of sub_1800A4F40 @ 0x1800A4F40
 * Callers:
 *     sub_180141FF0 @ 0x180141FF0 (sub_180141FF0.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_180144C38 @ 0x180144C38 (sub_180144C38.c)
 */

__int64 __fastcall sub_1800A4F40(__int64 a1)
{
  __int64 result; // rax

  sub_180144C38();
  *(_QWORD *)a1 = off_180602E50;
  *(_QWORD *)(a1 + 8) = off_180608340;
  *(_QWORD *)(a1 + 16) = off_180608320;
  *(_QWORD *)(a1 + 24) = off_180608360;
  *(_QWORD *)(a1 + 32) = off_180608380;
  *(_QWORD *)(a1 + 40) = off_180606530;
  *(_QWORD *)(a1 + 48) = off_180607370;
  *(_QWORD *)(a1 + 56) = off_180607398;
  *(_QWORD *)(a1 + 80) = off_1806038F0;
  *(_QWORD *)(a1 + 88) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 96));
  InitializeSRWLock((PSRWLOCK)(a1 + 104));
  sub_1800B25F0(a1 + 112);
  sub_1800B25F0(a1 + 136);
  sub_1800B25F0(a1 + 160);
  sub_1800B25F0(a1 + 184);
  sub_1800B25F0(a1 + 208);
  *(_QWORD *)(a1 + 232) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 240));
  InitializeSRWLock((PSRWLOCK)(a1 + 248));
  sub_1800B25F0(a1 + 256);
  sub_1800B25F0(a1 + 280);
  sub_1800B25F0(a1 + 304);
  sub_1800B25F0(a1 + 328);
  *(_QWORD *)(a1 + 352) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 360));
  InitializeSRWLock((PSRWLOCK)(a1 + 368));
  *(_DWORD *)(a1 + 376) = 0;
  *(_WORD *)(a1 + 380) = 0;
  *(_BYTE *)(a1 + 382) = 0;
  *(_DWORD *)(a1 + 384) = 0;
  sub_1800A2D68(a1 + 392, a1 + 80, 5);
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_DWORD *)(a1 + 600) = 0;
  *(_BYTE *)(a1 + 608) = 0;
  *(_DWORD *)(a1 + 612) = 56;
  *(_OWORD *)(a1 + 616) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_BYTE *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 644) = 57;
  *(_OWORD *)(a1 + 648) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 664) = 0LL;
  *(_QWORD *)(a1 + 672) = 0LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  *(_BYTE *)(a1 + 688) = 0;
  *(_DWORD *)(a1 + 692) = 0;
  *(_QWORD *)(a1 + 696) = 0LL;
  *(_QWORD *)(a1 + 704) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_DWORD *)(a1 + 744) = 0;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_QWORD *)(a1 + 760) = 0LL;
  *(_DWORD *)(a1 + 768) = 0;
  *(_DWORD *)(a1 + 748) = 0x1000000;
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_QWORD *)(a1 + 784) = 0LL;
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a1 + 808) = 0LL;
  return result;
}
