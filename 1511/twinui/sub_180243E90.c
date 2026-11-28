/*
 * XREFs of sub_180243E90 @ 0x180243E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802390A4 @ 0x1802390A4 (sub_1802390A4.c)
 *     sub_18023A62C @ 0x18023A62C (sub_18023A62C.c)
 *     sub_18023B948 @ 0x18023B948 (sub_18023B948.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 *     sub_180252A4C @ 0x180252A4C (sub_180252A4C.c)
 */

__int64 __fastcall sub_180243E90(__int64 a1, __int64 a2, int a3, _FILETIME a4)
{
  __int64 v7; // rbx
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _FILETIME v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  char v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  char v24; // [rsp+98h] [rbp-68h]
  unsigned __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26[17]; // [rsp+A8h] [rbp-58h] BYREF
  char v27; // [rsp+140h] [rbp+40h] BYREF
  int v28; // [rsp+150h] [rbp+50h] BYREF

  v28 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A2C0);
  v7 = a1 - 80;
  v8 = sub_180245F5C(a1 - 80, &v27);
  if ( v8 >= 0 && !v27 )
  {
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v24 = 0;
    v20 = 0;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    sub_1800C57DC((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v8 = sub_180252A4C(a2, 0LL, &v21, &v17);
    if ( v8 >= 0 )
    {
      v14 = sub_1802463E4(a1 - 80);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v13 = SystemTimeAsFileTime;
      v15 = a1 - 80;
      v25 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
      if ( a1 != 80 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
        v7 = v15;
      }
      v13 = a4;
      sub_180007414(&v13);
      v9 = sub_18023A62C((__int64)v26, &v15, &v21, &v17, &v25, &v28, &v13, &v14);
      v8 = sub_1802390A4(v11, v10, *(_DWORD *)(a1 + 144), v9);
      sub_18023B948(v26);
      if ( a4 )
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&a4 + 16LL))(a4);
      if ( v7 )
        sub_180107F00(v7);
    }
    sub_1800C57DC((__int64)&v17);
    sub_1800C57DC((__int64)&v21);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A0B0, v8);
  return (unsigned int)v8;
}
