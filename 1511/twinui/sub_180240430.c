/*
 * XREFs of sub_180240430 @ 0x180240430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238D6C @ 0x180238D6C (sub_180238D6C.c)
 *     sub_18023A9E4 @ 0x18023A9E4 (sub_18023A9E4.c)
 *     sub_18023B9B8 @ 0x18023B9B8 (sub_18023B9B8.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180252E10 @ 0x180252E10 (sub_180252E10.c)
 */

__int64 __fastcall sub_180240430(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  _FILETIME v14; // [rsp+30h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h]
  __int64 v18; // [rsp+50h] [rbp-59h]
  char v19; // [rsp+58h] [rbp-51h]
  unsigned __int64 v20; // [rsp+60h] [rbp-49h] BYREF
  __int64 v21[3]; // [rsp+68h] [rbp-41h] BYREF
  char v22; // [rsp+80h] [rbp-29h]
  __int64 v23[11]; // [rsp+88h] [rbp-21h] BYREF
  char v24; // [rsp+110h] [rbp+67h] BYREF

  v4 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v24);
  if ( v9 >= 0 && !v24 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0;
    v9 = sub_1800C58B0((__int64)v21, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v14 = SystemTimeAsFileTime;
      v19 = 0;
      v20 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      sub_1800C57DC((__int64)&v16);
      v17 = -1LL;
      v18 = -1LL;
      v9 = sub_180252E10(a3, a4, &v16);
      if ( v9 >= 0 )
      {
        v14 = (_FILETIME)v4;
        if ( v4 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
          v4 = (__int64)v14;
        }
        v10 = sub_18023A9E4((__int64)v23, (__int64 *)&v14, v21, (__int64 *)&v20, &v16);
        v9 = sub_180238D6C(v12, v11, *(_DWORD *)(a1 + 144), v10);
        sub_18023B9B8(v23);
        if ( v4 )
          sub_180107F00(v4);
      }
      sub_1800C57DC((__int64)&v16);
    }
    sub_1800C57DC((__int64)v21);
  }
  return (unsigned int)v9;
}
