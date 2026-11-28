/*
 * XREFs of sub_180242060 @ 0x180242060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180258A34 @ 0x180258A34 (sub_180258A34.c)
 */

__int64 __fastcall sub_180242060(RTL_SRWLOCK *a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806599A0);
  sub_1800D466C(a1 + 25, &v7);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = SystemTimeAsFileTime;
  a1[29].Ptr = (PVOID)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  sub_180133920(&v7);
  v3 = sub_180245F5C(&a1[-10], &SystemTimeAsFileTime);
  if ( v3 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    LOBYTE(v2) = 1;
    v3 = sub_180258A34(a1[46].Ptr, v2);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A170, v3);
  return (unsigned int)v3;
}
