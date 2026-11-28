/*
 * XREFs of sub_18059B0F0 @ 0x18059B0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 */

void __fastcall sub_18059B0F0(__int64 a1, int a2, int a3)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 16), &SRWLock);
  if ( a2 == -1 )
    *(_DWORD *)(a1 + 40) -= a3;
  else
    *(_DWORD *)(a1 + 48) += a3;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
