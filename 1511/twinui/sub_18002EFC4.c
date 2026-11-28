/*
 * XREFs of sub_18002EFC4 @ 0x18002EFC4
 * Callers:
 *     sub_18002DFD0 @ 0x18002DFD0 (sub_18002DFD0.c)
 *     sub_18002E31C @ 0x18002E31C (sub_18002E31C.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18002EFC4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805F9930;
  *(_QWORD *)(a1 + 8) = &off_1805F8568;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 68) = 31LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  memset((void *)(a1 + 96), 0, 0x40uLL);
  result = a1;
  *(_WORD *)(a1 + 160) = 0;
  return result;
}
