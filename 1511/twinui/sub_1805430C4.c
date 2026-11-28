/*
 * XREFs of sub_1805430C4 @ 0x1805430C4
 * Callers:
 *     sub_18053DE68 @ 0x18053DE68 (sub_18053DE68.c)
 *     sub_180542A5C @ 0x180542A5C (sub_180542A5C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 *     sub_18054621C @ 0x18054621C (sub_18054621C.c)
 */

__int64 __fastcall sub_1805430C4(PVOID pv, unsigned int a2)
{
  int v4; // ebx
  bool v5; // r14
  char v6; // bl
  const wchar_t *v7; // rdx
  _TP_TIMER *v8; // rcx
  __int64 v9; // rcx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF

  SystemTimeAsFileTime.dwLowDateTime = 0;
  memset(v11, 0, 24);
  v4 = sub_1805457D0(pv, &SystemTimeAsFileTime);
  if ( v4 >= 0 )
  {
    v5 = (SystemTimeAsFileTime.dwLowDateTime & 3) != 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
          goto LABEL_28;
        v6 = 1;
      }
      else
      {
        if ( a2 != 10 )
          goto LABEL_28;
        if ( (SystemTimeAsFileTime.dwLowDateTime & 0x400) != 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 2) != 0 )
          {
            v6 = 1;
            v7 = L"Pause";
LABEL_22:
            sub_1800C58B0((__int64)v11, (__int64)v7, 0xFFFFFFFFFFFFFFFFuLL);
            if ( !*((_QWORD *)pv + 3) )
              *((_QWORD *)pv + 3) = CreateThreadpoolTimer(sub_1805464E0, pv, 0LL);
            v8 = (_TP_TIMER *)*((_QWORD *)pv + 3);
            if ( v8 && !IsThreadpoolTimerSet(v8) )
            {
              GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
              v9 = *(_QWORD *)&SystemTimeAsFileTime + 10000000LL;
              SystemTimeAsFileTime.dwLowDateTime += 10000000;
              SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
              sub_18053E4EC(*((_QWORD *)pv + 2), v6, v5);
              SetThreadpoolTimer(*((PTP_TIMER *)pv + 3), &SystemTimeAsFileTime, 0, 0);
            }
            v4 = sub_18054621C(pv, a2);
LABEL_28:
            if ( v4 >= 0 )
              goto LABEL_34;
            goto LABEL_29;
          }
          v6 = 0;
LABEL_21:
          v7 = L"Play";
          goto LABEL_22;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 1) != 0 )
        {
          a2 = 0;
LABEL_20:
          v6 = 0;
          goto LABEL_21;
        }
        if ( (SystemTimeAsFileTime.dwLowDateTime & 2) == 0 )
        {
          if ( (SystemTimeAsFileTime.dwLowDateTime & 4) == 0 )
          {
            sub_1800C58B0((__int64)v11, (__int64)L"Error", 0xFFFFFFFFFFFFFFFFuLL);
            goto LABEL_28;
          }
          a2 = 2;
          v6 = 1;
          v7 = L"Stop";
          goto LABEL_22;
        }
        a2 = 1;
        v6 = 1;
      }
      v7 = L"Pause";
      goto LABEL_22;
    }
    if ( (SystemTimeAsFileTime.dwLowDateTime & 1) == 0 )
      goto LABEL_28;
    goto LABEL_20;
  }
LABEL_29:
  sub_18053E5E0(*((_QWORD *)pv + 2), 0);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x11u, (__int64)&stru_180626130, v4);
  }
LABEL_34:
  sub_1800C57DC((__int64)v11);
  return (unsigned int)v4;
}
