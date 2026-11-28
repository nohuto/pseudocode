/*
 * XREFs of sub_180240F00 @ 0x180240F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238F08 @ 0x180238F08 (sub_180238F08.c)
 *     sub_18023A8E0 @ 0x18023A8E0 (sub_18023A8E0.c)
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 */

__int64 sub_180240F00(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+48h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-31h] BYREF
  __int64 v15[3]; // [rsp+60h] [rbp-29h] BYREF
  char v16; // [rsp+78h] [rbp-11h]
  __int64 v17[12]; // [rsp+80h] [rbp-9h] BYREF
  char v18; // [rsp+F0h] [rbp+67h] BYREF
  int v19; // [rsp+100h] [rbp+77h] BYREF
  va_list va; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va, a3);
  v19 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659AF0);
  v5 = a1 - 80;
  v6 = sub_180245F5C(a1 - 80, &v18);
  if ( v6 >= 0 && !v18 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v6 = sub_1800C58B0((__int64)v15, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v12 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = a1 - 80;
      v14 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
        v5 = v11;
      }
      v7 = sub_18023A8E0((__int64)v17, &v11, v15, (__int64 *)&v14, &v19, &v12, (__int64 *)va);
      v6 = sub_180238F08(v9, v8, *(_DWORD *)(a1 + 144), v7);
      sub_18023B524(v17);
      if ( v5 )
        sub_180107F00(v5);
    }
    sub_1800C57DC((__int64)v15);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BF00, v6);
  return (unsigned int)v6;
}
