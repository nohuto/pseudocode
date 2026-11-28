/*
 * XREFs of sub_1802409E0 @ 0x1802409E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_18023860C @ 0x18023860C (sub_18023860C.c)
 *     sub_1802399C4 @ 0x1802399C4 (sub_1802399C4.c)
 *     sub_18023B554 @ 0x18023B554 (sub_18023B554.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 __fastcall sub_1802409E0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-79h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-71h] BYREF
  __int64 v13; // [rsp+50h] [rbp-69h] BYREF
  __int64 v14; // [rsp+58h] [rbp-61h]
  __int64 v15; // [rsp+60h] [rbp-59h]
  char v16; // [rsp+68h] [rbp-51h]
  __int64 v17; // [rsp+70h] [rbp-49h] BYREF
  __int64 v18; // [rsp+78h] [rbp-41h]
  __int64 v19; // [rsp+80h] [rbp-39h]
  char v20; // [rsp+88h] [rbp-31h]
  unsigned __int64 v21; // [rsp+90h] [rbp-29h] BYREF
  __int64 v22[15]; // [rsp+98h] [rbp-21h] BYREF
  char v23; // [rsp+120h] [rbp+67h] BYREF
  int v24; // [rsp+130h] [rbp+77h] BYREF
  int v25; // [rsp+138h] [rbp+7Fh] BYREF

  v24 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806591E0);
  v5 = a1 - 80;
  v6 = sub_180245F5C(a1 - 80, &v23);
  if ( v6 >= 0 && !v23 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v16 = 0;
    v20 = 0;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v6 = sub_180252A4C(a2, 0LL, &v13, &v17);
    if ( v6 >= 0 )
    {
      v25 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = a1 - 80;
      v21 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
        v5 = v11;
      }
      v7 = sub_1802399C4((__int64)v22, &v11, &v13, &v17, &v21, &v24, &v25);
      v6 = sub_18023860C(v9, v8, *(_DWORD *)(a1 + 144), v7);
      sub_18023B554(v22);
      if ( v5 )
        sub_180107F00(v5);
    }
    sub_1800C57DC((__int64)&v17);
    sub_1800C57DC((__int64)&v13);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659DB0, v6);
  return (unsigned int)v6;
}
