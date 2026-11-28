/*
 * XREFs of sub_1800BF5C8 @ 0x1800BF5C8
 * Callers:
 *     sub_18013D61C @ 0x18013D61C (sub_18013D61C.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_1801436A8 @ 0x1801436A8 (sub_1801436A8.c)
 */

__int64 __fastcall sub_1800BF5C8(__int64 a1)
{
  __int64 result; // rax

  sub_1801436A8();
  *(_QWORD *)a1 = off_180606D08;
  *(_QWORD *)(a1 + 32) = off_1806041A8;
  *(_QWORD *)(a1 + 40) = off_180607A60;
  *(_QWORD *)(a1 + 80) = off_1806067A8;
  *(_QWORD *)(a1 + 88) = off_180606CE0;
  *(_QWORD *)(a1 + 96) = off_180607A80;
  *(_QWORD *)(a1 + 104) = off_180607A40;
  *(_QWORD *)(a1 + 112) = off_1806055E0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = _InterlockedIncrement(&dword_18075A1E4);
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 168));
  InitializeSRWLock((PSRWLOCK)(a1 + 216));
  *(_DWORD *)(a1 + 224) = 1;
  result = a1;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 272) = 0;
  return result;
}
