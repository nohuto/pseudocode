/*
 * XREFs of sub_180242680 @ 0x180242680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 */

__int64 __fastcall sub_180242680(__int64 a1)
{
  int v2; // edi
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v8; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  sub_180008184((__int64 *)&v5);
  v2 = sub_18024635C(a1 - 80, &v5);
  if ( v2 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = v5;
    v7 = SystemTimeAsFileTime;
    sub_1800D466C(v5 + 2, &v8);
    v3[15].Ptr = (PVOID)(*(unsigned __int64 *)&v7 / 0x2710 - 11644473600000LL);
    sub_180133920(&v8);
  }
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v2;
}
