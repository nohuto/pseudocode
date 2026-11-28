/*
 * XREFs of sub_1800BEC50 @ 0x1800BEC50
 * Callers:
 *     sub_18011C048 @ 0x18011C048 (sub_18011C048.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_18011BB00 @ 0x18011BB00 (sub_18011BB00.c)
 */

__int64 __fastcall sub_1800BEC50(__int64 a1)
{
  __int64 result; // rax

  sub_18011BB00();
  *(_QWORD *)a1 = off_180607460;
  *(_QWORD *)(a1 + 32) = off_180604B68;
  *(_QWORD *)(a1 + 40) = off_180608460;
  *(_QWORD *)(a1 + 80) = off_180605AA8;
  *(_QWORD *)(a1 + 104) = off_180605F80;
  *(_QWORD *)(a1 + 112) = off_180608440;
  *(_DWORD *)(a1 + 128) = _InterlockedIncrement(&dword_18075A1E4);
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 136));
  InitializeSRWLock((PSRWLOCK)(a1 + 184));
  *(_DWORD *)(a1 + 192) = 0;
  result = a1;
  *(_QWORD *)(a1 + 200) = 0LL;
  return result;
}
