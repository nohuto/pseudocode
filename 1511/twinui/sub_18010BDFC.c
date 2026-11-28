/*
 * XREFs of sub_18010BDFC @ 0x18010BDFC
 * Callers:
 *     sub_1801422C0 @ 0x1801422C0 (sub_1801422C0.c)
 * Callees:
 *     sub_1800A2D68 @ 0x1800A2D68 (sub_1800A2D68.c)
 *     sub_1800B25F0 @ 0x1800B25F0 (sub_1800B25F0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18014350C @ 0x18014350C (sub_18014350C.c)
 *     sub_180145394 @ 0x180145394 (sub_180145394.c)
 */

__int64 __fastcall sub_18010BDFC(__int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax

  sub_180145394();
  *(_QWORD *)a1 = off_180604828;
  *(_QWORD *)(a1 + 8) = off_1806080A0;
  *(_QWORD *)(a1 + 16) = off_1806071B8;
  *(_QWORD *)(a1 + 24) = off_180606488;
  *(_QWORD *)(a1 + 32) = off_180608080;
  *(_QWORD *)(a1 + 40) = off_1806080C0;
  *(_QWORD *)(a1 + 64) = off_1806037E0;
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 72));
  sub_1800B25F0((RTL_SRWLOCK *)(a1 + 96));
  *(_QWORD *)(a1 + 120) = 0LL;
  sub_1800A2D68(a1 + 128, a1 + 64, 1);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  *(_DWORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_BYTE *)(a1 + 400) = 0;
  *(_DWORD *)(a1 + 404) = 56;
  *(_OWORD *)(a1 + 408) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_BYTE *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 436) = 57;
  *(_OWORD *)(a1 + 440) = xmmword_1805EE448;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_DWORD *)(a1 + 464) = 3;
  *(_DWORD *)(a1 + 468) = 3;
  *(_WORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 476) = 0LL;
  *(_QWORD *)(a1 + 484) = 0LL;
  v2 = sub_18014350C();
  sub_18010D3A4(a1 + 496, *(_QWORD *)(v2 + 8), "ShowJumpViewActivity");
  *(_QWORD *)(a1 + 496) = off_180617FA0;
  result = a1;
  *(_QWORD *)(a1 + 816) = 0LL;
  return result;
}
