/*
 * XREFs of sub_1802428E0 @ 0x1802428E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     sub_180238E88 @ 0x180238E88 (sub_180238E88.c)
 *     sub_18023A850 @ 0x18023A850 (sub_18023A850.c)
 *     sub_18023B910 @ 0x18023B910 (sub_18023B910.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180258A34 @ 0x180258A34 (sub_180258A34.c)
 */

__int64 __fastcall sub_1802428E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v7; // esi
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _FILETIME v13; // [rsp+30h] [rbp-89h] BYREF
  __int64 v14; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-79h] BYREF
  RTL_SRWLOCK *v16; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-69h] BYREF
  __int64 v18[3]; // [rsp+58h] [rbp-61h] BYREF
  char v19; // [rsp+70h] [rbp-49h]
  __int64 v20[3]; // [rsp+78h] [rbp-41h] BYREF
  char v21; // [rsp+90h] [rbp-29h]
  __int64 v22[11]; // [rsp+98h] [rbp-21h] BYREF
  char v23; // [rsp+120h] [rbp+67h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+138h] [rbp+7Fh] BYREF

  v3 = a1 - 80;
  v7 = sub_180245F5C(a1 - 80, &v23);
  if ( v7 >= 0 && !v23 )
  {
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 200), &v16);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = *(_BYTE *)(a1 + 304);
    v13 = SystemTimeAsFileTime;
    v15 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - *(_QWORD *)(a1 + 312) - 11644473600000LL;
    sub_180141DD8(&v16);
    if ( !v8 )
      v7 = sub_180258A34(*(_QWORD *)(a1 + 368), 0LL);
    if ( v7 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      v7 = sub_1800C58B0((__int64)v20, a2, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        memset(v18, 0, sizeof(v18));
        v19 = 0;
        v7 = sub_1800C58B0((__int64)v18, a3, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v7 >= 0 )
        {
          GetSystemTimeAsFileTime(&v13);
          v14 = v3;
          v17 = *(unsigned __int64 *)&v13 / 0x2710 - 11644473600000LL;
          if ( v3 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 196));
            v3 = v14;
          }
          v9 = sub_18023A850((__int64)v22, &v14, v20, (__int64 *)&v17, &v15, v18);
          v7 = sub_180238E88(v11, v10, *(_DWORD *)(a1 + 144), v9);
          sub_18023B910(v22);
          if ( v3 )
            sub_180107F00(v3);
        }
        sub_1800C57DC((__int64)v18);
      }
      sub_1800C57DC((__int64)v20);
    }
  }
  return (unsigned int)v7;
}
