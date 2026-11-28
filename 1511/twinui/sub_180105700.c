/*
 * XREFs of sub_180105700 @ 0x180105700
 * Callers:
 *     sub_180105960 @ 0x180105960 (sub_180105960.c)
 * Callees:
 *     sub_1801056B8 @ 0x1801056B8 (sub_1801056B8.c)
 *     sub_18010575C @ 0x18010575C (sub_18010575C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180105700(__int64 a1, char a2)
{
  int v3; // ebx
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // r8
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
  {
    GetLocalTime(&SystemTime);
    v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
    if ( *(_DWORD *)(a1 + 152) == 1 )
    {
      v5 = *(_WORD *)(a1 + 160);
      if ( v4 >= v5 )
        goto LABEL_10;
      if ( v4 + 2 < v5 )
      {
LABEL_11:
        *(_DWORD *)(a1 + 148) = 1;
        return;
      }
      if ( v4 >= v5 )
      {
LABEL_10:
        if ( v4 + 2 < v5 + 1440 )
          goto LABEL_11;
      }
    }
    *(_DWORD *)(a1 + 148) = 2;
    sub_18010575C(a1, 3LL);
    return;
  }
  v3 = *(_DWORD *)(a1 + 148);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 148) = 0;
    sub_1801056B8(a1);
  }
  if ( v3 == 2 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 200));
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 192), 1);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 200));
  }
}
