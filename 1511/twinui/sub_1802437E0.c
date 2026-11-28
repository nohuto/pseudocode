/*
 * XREFs of sub_1802437E0 @ 0x1802437E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_1802391C0 @ 0x1802391C0 (sub_1802391C0.c)
 *     sub_18023A9E4 @ 0x18023A9E4 (sub_18023A9E4.c)
 *     sub_18023B9B8 @ 0x18023B9B8 (sub_18023B9B8.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 __fastcall sub_1802437E0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h]
  __int64 v13; // [rsp+40h] [rbp-59h]
  char v14; // [rsp+48h] [rbp-51h]
  __int64 v15; // [rsp+50h] [rbp-49h] BYREF
  __int64 v16; // [rsp+58h] [rbp-41h]
  __int64 v17; // [rsp+60h] [rbp-39h]
  char v18; // [rsp+68h] [rbp-31h]
  unsigned __int64 v19; // [rsp+70h] [rbp-29h] BYREF
  __int64 v20[15]; // [rsp+78h] [rbp-21h] BYREF
  char v21; // [rsp+100h] [rbp+67h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+77h] BYREF
  __int64 v23; // [rsp+118h] [rbp+7Fh] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B200);
  v4 = a1 - 80;
  v5 = sub_180245F5C(a1 - 80, &v21);
  if ( v5 >= 0 && !v21 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v18 = 0;
    v14 = 0;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    sub_1800C57DC((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    LOBYTE(v6) = 1;
    v5 = sub_180252A4C(a2, v6, &v15, &v11);
    if ( v5 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v23 = a1 - 80;
      v19 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 196));
        v4 = v23;
      }
      v7 = sub_18023A9E4((__int64)v20, &v23, &v15, (__int64 *)&v19, &v11);
      v5 = sub_1802391C0(v9, v8, *(_DWORD *)(a1 + 144), v7);
      sub_18023B9B8(v20);
      if ( v4 )
        sub_180107F00(v4);
    }
    sub_1800C57DC((__int64)&v11);
    sub_1800C57DC((__int64)&v15);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BEE0, v5);
  return (unsigned int)v5;
}
