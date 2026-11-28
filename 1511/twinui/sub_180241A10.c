/*
 * XREFs of sub_180241A10 @ 0x180241A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 *     sub_180245BB8 @ 0x180245BB8 (sub_180245BB8.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 *     sub_18025A8FC @ 0x18025A8FC (sub_18025A8FC.c)
 *     sub_18025AB04 @ 0x18025AB04 (sub_18025AB04.c)
 */

__int64 __fastcall sub_180241A10(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+40h] [rbp+18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B8F0);
  v6 = 0LL;
  sub_180008184(&v6);
  v2 = a1 - 80;
  v3 = sub_18024635C(v2, &v6);
  if ( v3 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = SystemTimeAsFileTime;
    sub_18025AB04(v6, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
    sub_18025A8FC(v6, 0LL);
    v3 = setlocale_set_cat(v2, 0LL, &SystemTimeAsFileTime);
    if ( v3 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
    {
      sub_180245968(v2);
      sub_180245BB8(v2);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_1806591A0, v3);
  sub_180008184(&v6);
  return (unsigned int)v3;
}
