/*
 * XREFs of sub_18010A0AC @ 0x18010A0AC
 * Callers:
 *     sub_180142460 @ 0x180142460 (sub_180142460.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_1801449AC @ 0x1801449AC (sub_1801449AC.c)
 */

__int64 __fastcall sub_18010A0AC(__int64 a1)
{
  __int64 v2; // r11

  sub_1801449AC();
  *(_QWORD *)a1 = off_180606568;
  *(_QWORD *)(a1 + 8) = off_1806084E0;
  *(_QWORD *)(a1 + 16) = off_180608520;
  *(_QWORD *)(a1 + 24) = off_180604E40;
  *(_QWORD *)(a1 + 32) = off_180607578;
  *(_QWORD *)(a1 + 40) = off_180606040;
  *(_QWORD *)(a1 + 48) = off_180607550;
  *(_QWORD *)(a1 + 56) = off_180608500;
  *(_QWORD *)(a1 + 64) = off_1806065A0;
  *(_QWORD *)(a1 + 88) = off_180603978;
  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800A2D68(a1 + 104, a1 + 88, 0);
  *(_QWORD *)(a1 + 304) = v2;
  *(_DWORD *)(a1 + 312) = v2;
  *(_DWORD *)(a1 + 320) = v2 + 3;
  *(_DWORD *)(a1 + 324) = v2 + 3;
  *(_BYTE *)(a1 + 328) = v2;
  *(_DWORD *)(a1 + 332) = 86;
  *(_OWORD *)(a1 + 336) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 352) = v2;
  *(_BYTE *)(a1 + 360) = v2;
  *(_DWORD *)(a1 + 364) = 87;
  *(_OWORD *)(a1 + 368) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 384) = v2;
  *(_QWORD *)(a1 + 392) = v2;
  *(_QWORD *)(a1 + 400) = v2;
  *(_QWORD *)(a1 + 416) = v2;
  *(_WORD *)(a1 + 424) = 1;
  *(_QWORD *)(a1 + 428) = 0LL;
  *(_BYTE *)(a1 + 436) = v2;
  *(_QWORD *)(a1 + 440) = v2;
  *(_DWORD *)(a1 + 448) = v2;
  *(_BYTE *)(a1 + 452) = v2;
  *(_QWORD *)(a1 + 456) = v2;
  *(_QWORD *)(a1 + 464) = v2;
  *(_QWORD *)(a1 + 472) = v2;
  *(_QWORD *)(a1 + 480) = v2;
  *(_QWORD *)(a1 + 488) = v2;
  *(_QWORD *)(a1 + 496) = v2;
  *(_QWORD *)(a1 + 504) = v2;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 528));
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 552));
  return a1;
}
