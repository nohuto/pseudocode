/*
 * XREFs of sub_18012C2D0 @ 0x18012C2D0
 * Callers:
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18012C2D0(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 40) = -1;
  *(_QWORD *)a1 = off_180612AA8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 96;
  memset((void *)(a1 + 64), 0, 0x28uLL);
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 160), 0, 0);
  result = a1;
  *(_DWORD *)(a1 + 200) = 0;
  *(_WORD *)(a1 + 204) = 0;
  *(_BYTE *)(a1 + 206) = 0;
  return result;
}
