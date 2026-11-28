/*
 * XREFs of sub_180240210 @ 0x180240210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180238CD0 @ 0x180238CD0 (sub_180238CD0.c)
 *     sub_18023A794 @ 0x18023A794 (sub_18023A794.c)
 *     sub_18023B8CC @ 0x18023B8CC (sub_18023B8CC.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 __fastcall sub_180240210(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  char v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  char v21; // [rsp+88h] [rbp-78h]
  unsigned __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23[3]; // [rsp+98h] [rbp-68h] BYREF
  char v24; // [rsp+B0h] [rbp-50h]
  __int64 v25[21]; // [rsp+B8h] [rbp-48h] BYREF
  char v26; // [rsp+170h] [rbp+70h] BYREF
  int v27; // [rsp+188h] [rbp+88h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658D20);
  v6 = a1 - 80;
  v7 = sub_180245F5C(a1 - 80, &v26);
  if ( v7 >= 0 && !v26 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0;
    sub_1800C57DC((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    sub_1800C57DC((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v7 = sub_180252A4C(a2, 0LL, &v18, &v14);
    if ( v7 >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v24 = 0;
      v7 = sub_1800C58B0((__int64)v23, a3, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v7 >= 0 )
      {
        v27 = sub_1802463E4(a1 - 80);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v12 = a1 - 80;
        v22 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( a1 != 80 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
          v6 = v12;
        }
        v8 = sub_18023A794((__int64)v25, &v12, &v18, &v14, &v22, v23, &v27);
        v7 = sub_180238CD0(v10, v9, *(_DWORD *)(a1 + 144), v8);
        sub_18023B8CC(v25);
        if ( v6 )
          sub_180107F00(v6);
      }
      sub_1800C57DC((__int64)v23);
    }
    sub_1800C57DC((__int64)&v14);
    sub_1800C57DC((__int64)&v18);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659080, v7);
  return (unsigned int)v7;
}
