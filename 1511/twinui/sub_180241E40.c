/*
 * XREFs of sub_180241E40 @ 0x180241E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 *     sub_180245BB8 @ 0x180245BB8 (sub_180245BB8.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 */

__int64 __fastcall sub_180241E40(__int64 a1)
{
  __int64 v2; // r14
  int v3; // esi
  RTL_SRWLOCK *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v7; // [rsp+58h] [rbp+38h] BYREF
  _FILETIME v8; // [rsp+60h] [rbp+40h]
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+48h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065ACF0);
  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  v2 = a1 - 80;
  v3 = sub_18024635C(v2, &v7);
  if ( v3 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = v7;
    v8 = SystemTimeAsFileTime;
    sub_1800D466C(v7 + 2, &v9);
    v4[16].Ptr = (PVOID)(*(unsigned __int64 *)&v8 / 0x2710 - 11644473600000LL);
    sub_180133920(&v9);
    sub_1800D4648(v4 + 2, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
    LOBYTE(v4) = BYTE2(v4[20].Ptr);
    sub_180141DD8((RTL_SRWLOCK **)&SystemTimeAsFileTime);
    if ( !(_BYTE)v4 )
    {
      v3 = setlocale_set_cat(v2, 0LL, &SystemTimeAsFileTime);
      if ( v3 >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
      {
        sub_180245968(v2);
        sub_180245BB8(v2);
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B860, v3);
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v3;
}
