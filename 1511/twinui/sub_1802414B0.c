/*
 * XREFs of sub_1802414B0 @ 0x1802414B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238F88 @ 0x180238F88 (sub_180238F88.c)
 *     sub_18023A314 @ 0x18023A314 (sub_18023A314.c)
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 */

__int64 __fastcall sub_1802414B0(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15[3]; // [rsp+48h] [rbp-21h] BYREF
  char v16; // [rsp+60h] [rbp-9h]
  __int64 v17[11]; // [rsp+68h] [rbp-1h] BYREF
  char v18; // [rsp+D0h] [rbp+67h] BYREF
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  int v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v20 = a4;
  v19 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AFD0);
  v6 = a1 - 80;
  v7 = sub_180245F5C(a1 - 80, &v18);
  if ( v7 >= 0 && !v18 )
  {
    memset(v15, 0, sizeof(v15));
    v16 = 0;
    v7 = sub_1800C58B0((__int64)v15, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v7 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v12 = a1 - 80;
      v14 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
        v6 = v12;
      }
      v8 = sub_18023A314((__int64)v17, &v12, v15, (__int64 *)&v14, &v19, &v20);
      v7 = sub_180238F88(v10, v9, *(_DWORD *)(a1 + 144), v8);
      sub_18023B524(v17);
      if ( v6 )
        sub_180107F00(v6);
    }
    sub_1800C57DC((__int64)v15);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BAE0, v7);
  return (unsigned int)v7;
}
