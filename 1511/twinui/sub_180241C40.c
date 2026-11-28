/*
 * XREFs of sub_180241C40 @ 0x180241C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025AAC4 @ 0x18025AAC4 (sub_18025AAC4.c)
 *     sub_18025ABF4 @ 0x18025ABF4 (sub_18025ABF4.c)
 */

__int64 __fastcall sub_180241C40(__int64 a1, const WCHAR *a2)
{
  int v2; // esi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-20h] BYREF
  const WCHAR *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp+30h] BYREF
  _FILETIME v15; // [rsp+80h] [rbp+40h]
  RTL_SRWLOCK *v16; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806595D0);
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 200), &v10);
  if ( *(_QWORD *)(a1 + 208) )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    sub_1800C57DC((__int64)&v11);
    v5 = *(_QWORD *)(a1 + 208);
    v12 = -1LL;
    v13 = -1LL;
    v2 = sub_18025A340(v5, &v11);
    if ( v2 >= 0 && sub_18004C4A8(&v11, a2, -1) == 2 )
    {
      sub_18025ABF4(*(_QWORD *)(a1 + 208), 0LL);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v6 = *(RTL_SRWLOCK **)(a1 + 208);
      v15 = SystemTimeAsFileTime;
      sub_1800D466C(v6 + 2, &v16);
      v6[18].Ptr = (PVOID)(*(unsigned __int64 *)&v15 / 0x2710 - 11644473600000LL);
      sub_180133920(&v16);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 208);
      sub_1800D4648((RTL_SRWLOCK *)(v7 + 16), (RTL_SRWLOCK **)&SystemTimeAsFileTime);
      LOBYTE(v7) = *(_BYTE *)(v7 + 164);
      sub_180141DD8((RTL_SRWLOCK **)&SystemTimeAsFileTime);
      if ( (_BYTE)v7 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v8 = *(_QWORD *)(a1 + 208);
        v15 = SystemTimeAsFileTime;
        sub_18025AAC4(v8, *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
      }
    }
    sub_1800C57DC((__int64)&v11);
  }
  else if ( *(_BYTE *)(a1 + 265) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = SystemTimeAsFileTime;
    *(_QWORD *)(a1 + 248) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  }
  sub_180141DD8(&v10);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BE60, v2);
  return (unsigned int)v2;
}
