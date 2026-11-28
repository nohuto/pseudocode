/*
 * XREFs of sub_1804C9394 @ 0x1804C9394
 * Callers:
 *     sub_1804C87E8 @ 0x1804C87E8 (sub_1804C87E8.c)
 * Callees:
 *     sub_1804C9054 @ 0x1804C9054 (sub_1804C9054.c)
 */

__int64 __fastcall sub_1804C9394(__int64 a1)
{
  sub_1804C9054((_QWORD *)a1);
  *(_QWORD *)a1 = &off_1806990E0;
  *(_QWORD *)(a1 + 8) = off_180699118;
  *(_QWORD *)(a1 + 32) = off_180699160;
  *(_QWORD *)(a1 + 40) = off_180698FE0;
  *(_QWORD *)(a1 + 48) = off_180699028;
  *(_QWORD *)(a1 + 56) = off_180699070;
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 114) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
