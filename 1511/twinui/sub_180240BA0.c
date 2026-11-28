/*
 * XREFs of sub_180240BA0 @ 0x180240BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238B18 @ 0x180238B18 (sub_180238B18.c)
 *     sub_18023A314 @ 0x18023A314 (sub_18023A314.c)
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 */

__int64 __fastcall sub_180240BA0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-39h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14[3]; // [rsp+48h] [rbp-21h] BYREF
  char v15; // [rsp+60h] [rbp-9h]
  __int64 v16[11]; // [rsp+68h] [rbp-1h] BYREF
  char v17; // [rsp+D0h] [rbp+67h] BYREF
  int v18; // [rsp+E0h] [rbp+77h] BYREF
  int v19; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BDB0);
  v5 = a1 - 80;
  v6 = sub_180245F5C(a1 - 80, &v17);
  if ( v6 >= 0 && !v17 )
  {
    memset(v14, 0, sizeof(v14));
    v15 = 0;
    v6 = sub_1800C58B0((__int64)v14, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v19 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v11 = a1 - 80;
      v13 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
        v5 = v11;
      }
      v7 = sub_18023A314((__int64)v16, &v11, v14, (__int64 *)&v13, &v18, &v19);
      v6 = sub_180238B18(v9, v8, *(_DWORD *)(a1 + 144), v7);
      sub_18023B524(v16);
      if ( v5 )
        sub_180107F00(v5);
    }
    sub_1800C57DC((__int64)v14);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B010, v6);
  return (unsigned int)v6;
}
