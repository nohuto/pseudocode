/*
 * XREFs of sub_18025BB90 @ 0x18025BB90
 * Callers:
 *     sub_180237F20 @ 0x180237F20 (sub_180237F20.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 */

__int64 __fastcall sub_18025BB90(__int64 a1)
{
  __int64 result; // rax

  sub_1800B83EC(a1);
  *(_QWORD *)a1 = off_180664B48;
  *(_QWORD *)(a1 + 16) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 24));
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  InitializeSRWLock((PSRWLOCK)(a1 + 40));
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  InitializeSRWLock((PSRWLOCK)(a1 + 56));
  InitializeSRWLock((PSRWLOCK)(a1 + 64));
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  *(_QWORD *)(a1 + 80) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 88) = 16777472;
  *(_BYTE *)(a1 + 92) = 1;
  *(_DWORD *)(a1 + 96) = 2;
  *(_DWORD *)(a1 + 100) = 16843008;
  *(_WORD *)(a1 + 104) = 257;
  *(_BYTE *)(a1 + 106) = 1;
  return result;
}
