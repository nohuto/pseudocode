/*
 * XREFs of sub_180243CE0 @ 0x180243CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180239140 @ 0x180239140 (sub_180239140.c)
 *     sub_18023A958 @ 0x18023A958 (sub_18023A958.c)
 *     sub_18023B9B8 @ 0x18023B9B8 (sub_18023B9B8.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 __fastcall sub_180243CE0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h]
  __int64 v15; // [rsp+48h] [rbp-61h]
  char v16; // [rsp+50h] [rbp-59h]
  __int64 v17; // [rsp+58h] [rbp-51h] BYREF
  __int64 v18; // [rsp+60h] [rbp-49h]
  __int64 v19; // [rsp+68h] [rbp-41h]
  char v20; // [rsp+70h] [rbp-39h]
  unsigned __int64 v21; // [rsp+78h] [rbp-31h] BYREF
  __int64 v22[16]; // [rsp+80h] [rbp-29h] BYREF
  char v23; // [rsp+110h] [rbp+67h] BYREF
  int v24; // [rsp+120h] [rbp+77h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+128h] [rbp+7Fh] BYREF

  v24 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A050);
  v5 = a1 - 80;
  v6 = sub_180245F5C(a1 - 80, &v23);
  if ( v6 >= 0 && !v23 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v20 = 0;
    v16 = 0;
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    LOBYTE(v7) = 1;
    v6 = sub_180252A4C(a2, v7, &v17, &v13);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = a1 - 80;
      v21 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
        v5 = v12;
      }
      v8 = sub_18023A958((__int64)v22, &v12, &v17, (__int64 *)&v21, &v13, &v24);
      v6 = sub_180239140(v10, v9, *(_DWORD *)(a1 + 144), v8);
      sub_18023B9B8(v22);
      if ( v5 )
        sub_180107F00(v5);
    }
    sub_1800C57DC((__int64)&v13);
    sub_1800C57DC((__int64)&v17);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065AA30, v6);
  return (unsigned int)v6;
}
