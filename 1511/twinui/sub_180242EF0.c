/*
 * XREFs of sub_180242EF0 @ 0x180242EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180238A7C @ 0x180238A7C (sub_180238A7C.c)
 *     sub_18023A24C @ 0x18023A24C (sub_18023A24C.c)
 *     sub_18023B800 @ 0x18023B800 (sub_18023B800.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_1802463E4 @ 0x1802463E4 (sub_1802463E4.c)
 */

__int64 __fastcall sub_180242EF0(__int64 a1, __int64 a2, _FILETIME a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _FILETIME v15; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-88h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  char v23; // [rsp+98h] [rbp-70h]
  unsigned __int64 v24; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v25[3]; // [rsp+A8h] [rbp-60h] BYREF
  char v26; // [rsp+C0h] [rbp-48h]
  __int64 v27[14]; // [rsp+C8h] [rbp-40h] BYREF
  char v28; // [rsp+168h] [rbp+60h] BYREF
  int v29; // [rsp+180h] [rbp+78h] BYREF

  v29 = a4;
  v5 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v28);
  if ( v9 >= 0 && !v28 )
  {
    memset(v25, 0, sizeof(v25));
    v26 = 0;
    v9 = sub_1800C58B0((__int64)v25, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0;
      sub_1800C57DC((__int64)&v20);
      v21 = -1LL;
      v22 = -1LL;
      v9 = sub_18023FCB0(a1 + 16, &v20);
      if ( v9 >= 0 )
      {
        LODWORD(v16) = sub_1802463E4(v5);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v15 = SystemTimeAsFileTime;
        v17 = v5;
        v24 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( v5 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
          v5 = v17;
        }
        v10 = a5;
        v19 = a5;
        sub_180007414(&v19);
        v15 = a3;
        sub_180007414(&v15);
        v11 = sub_18023A24C((__int64)v27, &v17, &v20, v25, &v15, &v24, &v29, &v19, &v16);
        v9 = sub_180238A7C(v13, v12, *(_DWORD *)(a1 + 148), v11);
        sub_18023B800(v27);
        sub_180008184((__int64 *)&v15);
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v5 )
          sub_180107F00(v5);
      }
      sub_1800C57DC((__int64)&v20);
    }
    sub_1800C57DC((__int64)v25);
  }
  return (unsigned int)v9;
}
