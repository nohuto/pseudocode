/*
 * XREFs of sub_1800B4D24 @ 0x1800B4D24
 * Callers:
 *     sub_1800B4230 @ 0x1800B4230 (sub_1800B4230.c)
 *     sub_1801DE2F8 @ 0x1801DE2F8 (sub_1801DE2F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B4D24(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = &off_1805F0118;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 24));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)a1 = &off_1805F00B8;
  *(_QWORD *)(a1 + 8) = &off_1805F0048;
  *(_QWORD *)(a1 + 40) = &off_1805F0028;
  *(_QWORD *)(a1 + 48) = &off_1805EFFE0;
  *(_QWORD *)(a1 + 56) = &off_1805EFFB8;
  result = a1;
  *(_WORD *)(a1 + 72) = 257;
  *(_QWORD *)(a1 + 76) = 0LL;
  *(_OWORD *)(a1 + 84) = xmmword_18063A2B0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
