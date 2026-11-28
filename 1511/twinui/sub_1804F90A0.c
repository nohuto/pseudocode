/*
 * XREFs of sub_1804F90A0 @ 0x1804F90A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1804F904C @ 0x1804F904C (sub_1804F904C.c)
 *     sub_1804F9170 @ 0x1804F9170 (sub_1804F9170.c)
 */

__int64 __fastcall sub_1804F90A0(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-10h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF
  FILETIME v8; // [rsp+60h] [rbp+30h] BYREF
  FILETIME FileTime2; // [rsp+68h] [rbp+38h] BYREF

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 80), &SRWLock);
  v2 = 0;
  if ( *(int *)(a1 + 48) <= 0 || (unsigned __int8)sub_1804F9170(a1) )
  {
    if ( SHQueryUserNotificationState(&pquns) >= 0 && pquns == QUNS_QUIET_TIME )
    {
      v2 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      FileTime2 = SystemTimeAsFileTime;
      v8 = (FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(a1 + 32));
      sub_1804F904C(a1, &v8);
      v3 = *(_DWORD *)(a1 + 64);
      if ( v3 >= *(_DWORD *)(a1 + 24) )
      {
        v2 = 2;
      }
      else if ( v3 )
      {
        SystemTimeAsFileTime = (_FILETIME)(*(_QWORD *)(a1 + 16) + **(_QWORD **)(a1 + 56));
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
          v2 = 1;
      }
    }
  }
  else
  {
    v2 = 3;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
