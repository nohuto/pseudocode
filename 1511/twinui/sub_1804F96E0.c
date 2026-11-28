/*
 * XREFs of sub_1804F96E0 @ 0x1804F96E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F953C @ 0x1804F953C (sub_1804F953C.c)
 */

__int64 __fastcall sub_1804F96E0(RTL_SRWLOCK *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800E1820(a1 + 10, &SRWLock);
  v2 = sub_1804F953C((__int64)a1);
  v3 = v2;
  if ( v2 >= 0 )
    v3 = 0;
  else
    sub_1800E45D0((int)retaddr, 256, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
