/*
 * XREFs of sub_180257DEC @ 0x180257DEC
 * Callers:
 *     sub_18023807C @ 0x18023807C (sub_18023807C.c)
 * Callees:
 *     sub_180140210 @ 0x180140210 (sub_180140210.c)
 */

__int64 __fastcall sub_180257DEC(__int64 a1)
{
  __int64 result; // rax

  sub_180140210(a1);
  *(_QWORD *)a1 = off_180664AD8;
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 112));
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 152));
  *(_BYTE *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 164) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 184));
  *(_BYTE *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 216) = 3000000000LL;
  result = a1;
  *(_DWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 224) = 0;
  return result;
}
