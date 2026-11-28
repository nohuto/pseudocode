/*
 * XREFs of sub_1802CAA64 @ 0x1802CAA64
 * Callers:
 *     sub_1804700F0 @ 0x1804700F0 (sub_1804700F0.c)
 * Callees:
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 */

__int64 __fastcall sub_1802CAA64(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  sub_1800CBDA0(a1);
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_DWORD *)(v1 + 120) = -1;
  *(_OWORD *)(v1 + 104) = xmmword_1806A6208;
  *(_DWORD *)(v1 + 124) = 0;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)v1 = off_18066E400;
  *(_QWORD *)(v1 + 8) = off_18069F9E0;
  *(_QWORD *)(v1 + 16) = off_1806805D8;
  *(_QWORD *)(v1 + 24) = off_18066A240;
  *(_QWORD *)(v1 + 32) = off_18069F5F0;
  result = v1;
  *(_BYTE *)(v1 + 160) = 0;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  return result;
}
