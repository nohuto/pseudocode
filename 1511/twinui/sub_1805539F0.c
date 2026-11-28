/*
 * XREFs of sub_1805539F0 @ 0x1805539F0
 * Callers:
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805539F0(__int64 a1)
{
  __int64 v2; // rdx

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  unknown_libname_1((_QWORD *)(a1 + 80));
  unknown_libname_1((_QWORD *)(a1 + 88));
  *(_DWORD *)(a1 + 176) = -1;
  *(_QWORD *)a1 = off_18069FDC8;
  *(_DWORD *)(a1 + 96) = v2;
  *(_QWORD *)(a1 + 104) = v2;
  *(_QWORD *)(a1 + 184) = v2;
  *(_QWORD *)(a1 + 192) = v2;
  *(_QWORD *)(a1 + 200) = v2;
  memset((void *)(a1 + 112), v2, (unsigned int)(v2 + 64));
  return a1;
}
