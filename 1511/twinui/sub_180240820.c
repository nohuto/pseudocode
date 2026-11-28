/*
 * XREFs of sub_180240820 @ 0x180240820
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180238298 @ 0x180238298 (sub_180238298.c)
 *     sub_180239554 @ 0x180239554 (sub_180239554.c)
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 */

__int64 __fastcall sub_180240820(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  char v14; // [rsp+50h] [rbp-19h]
  unsigned __int64 v15; // [rsp+58h] [rbp-11h] BYREF
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp-9h] BYREF
  __int64 v17[11]; // [rsp+68h] [rbp-1h] BYREF
  char v18; // [rsp+D0h] [rbp+67h] BYREF
  int v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E8h] [rbp+7Fh] BYREF

  v19 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658BC0);
  v4 = a1 - 80;
  v5 = sub_180245F5C(a1 - 80, &v18);
  if ( v5 >= 0 && !v18 )
  {
    v20 = 0LL;
    sub_180008184(&v20);
    v5 = sub_18024635C(a1 - 80, &v20);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      sub_1800C57DC((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      v5 = sub_18025A340(v20, &v11);
      if ( v5 >= 0 )
      {
        sub_1800D466C((RTL_SRWLOCK *)(a1 + 352), &v16);
        *(_DWORD *)(a1 + 364) = a2;
        sub_180133920(&v16);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v10 = a1 - 80;
        v15 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( a1 != 80 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
          v4 = v10;
        }
        v6 = sub_180239554((__int64)v17, &v10, &v11, (__int64 *)&v15, &v19);
        v5 = sub_180238298(v8, v7, *(_DWORD *)(a1 + 144), v6);
        sub_18023B524(v17);
        if ( v4 )
          sub_180107F00(v4);
      }
      sub_1800C57DC((__int64)&v11);
    }
    sub_180008184(&v20);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659BE0, v5);
  return (unsigned int)v5;
}
