/*
 * XREFs of sub_1804F9330 @ 0x1804F9330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1804F8F9C @ 0x1804F8F9C (sub_1804F8F9C.c)
 */

__int64 __fastcall sub_1804F9330(__int64 a1, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v9; // [rsp+40h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+20h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 80), &SRWLock);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = SystemTimeAsFileTime;
  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
      v4 = sub_1804F8F9C(a1, &v9);
      v5 = v4;
      if ( v4 < 0 )
      {
        sub_1800E45D0((int)retaddr, 243, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v4);
        goto LABEL_7;
      }
    }
  }
  else
  {
    *(_FILETIME *)(a1 + 68) = SystemTimeAsFileTime;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  }
  v5 = 0;
LABEL_7:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v5;
}
