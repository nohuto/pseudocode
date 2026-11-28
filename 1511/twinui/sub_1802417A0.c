/*
 * XREFs of sub_1802417A0 @ 0x1802417A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180238C34 @ 0x180238C34 (sub_180238C34.c)
 *     sub_18023A62C @ 0x18023A62C (sub_18023A62C.c)
 *     sub_18023B948 @ 0x18023B948 (sub_18023B948.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 */

__int64 __fastcall sub_1802417A0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v8; // rbx
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _FILETIME v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20[3]; // [rsp+68h] [rbp-98h] BYREF
  char v21; // [rsp+80h] [rbp-80h]
  __int64 v22[3]; // [rsp+88h] [rbp-78h] BYREF
  char v23; // [rsp+A0h] [rbp-60h]
  __int64 v24[17]; // [rsp+A8h] [rbp-58h] BYREF
  char v25; // [rsp+140h] [rbp+40h] BYREF
  int v26; // [rsp+158h] [rbp+58h] BYREF

  v26 = a4;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AC80);
  v8 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v25);
  if ( v9 >= 0 && !v25 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v9 = sub_1800C58B0((__int64)v22, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      v9 = sub_1800C58B0((__int64)v20, a3, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v9 >= 0 )
      {
        v16 = sub_1802463E4(a1 - 80);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v15 = SystemTimeAsFileTime;
        v17 = a1 - 80;
        v19 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( a1 != 80 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
          v8 = v17;
        }
        v10 = a5;
        v15 = (_FILETIME)a5;
        sub_180007414(&v15);
        v11 = sub_18023A62C((__int64)v24, &v17, v22, v20, &v19, &v26, &v15, &v16);
        v9 = sub_180238C34(v13, v12, *(_DWORD *)(a1 + 144), v11);
        sub_18023B948(v24);
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v8 )
          sub_180107F00(v8);
      }
      sub_1800C57DC((__int64)v20);
    }
    sub_1800C57DC((__int64)v22);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A550, v9);
  return (unsigned int)v9;
}
