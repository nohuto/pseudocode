/*
 * XREFs of sub_180242AF0 @ 0x180242AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180258A34 @ 0x180258A34 (sub_180258A34.c)
 */

__int64 __fastcall sub_180242AF0(__int64 a1)
{
  __int64 result; // rax
  _FILETIME v3; // kr00_8
  __int64 v4; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  result = sub_180245F5C(a1 - 80, &SystemTimeAsFileTime);
  if ( (int)result >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v7);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime;
    v3 = SystemTimeAsFileTime;
    *(_BYTE *)(a1 + 304) = 0;
    *(_QWORD *)(a1 + 312) = *(unsigned __int64 *)&v3 / 0x2710 - 11644473600000LL;
    sub_180133920(&v7);
    LOBYTE(v4) = 1;
    return sub_180258A34(*(_QWORD *)(a1 + 368), v4);
  }
  return result;
}
