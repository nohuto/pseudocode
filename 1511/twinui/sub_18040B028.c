/*
 * XREFs of sub_18040B028 @ 0x18040B028
 * Callers:
 *     sub_18041C960 @ 0x18041C960 (sub_18041C960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1804071A0 @ 0x1804071A0 (sub_1804071A0.c)
 *     sub_1804080D4 @ 0x1804080D4 (sub_1804080D4.c)
 *     sub_180409A74 @ 0x180409A74 (sub_180409A74.c)
 *     sub_18040B26C @ 0x18040B26C (sub_18040B26C.c)
 *     sub_18040B6B0 @ 0x18040B6B0 (sub_18040B6B0.c)
 *     sub_18040EB00 @ 0x18040EB00 (sub_18040EB00.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18040B028(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  void (__fastcall ***v13)(_QWORD, __int128 *, __int64); // rbx
  __int64 v15; // [rsp+38h] [rbp-49h] BYREF
  void (__fastcall ***v16)(_QWORD, __int128 *, __int64); // [rsp+40h] [rbp-41h] BYREF
  _DWORD v17[4]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+60h] [rbp-21h]
  __int128 v20; // [rsp+68h] [rbp-19h]
  __int64 v21; // [rsp+78h] [rbp-9h]
  _BYTE v22[88]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v23; // [rsp+100h] [rbp+7Fh] BYREF

  v21 = -2LL;
  *a4 = 0LL;
  v15 = 0LL;
  sub_18020E838(&v15);
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  sub_1804080D4(&v23);
  v8 = v23;
  if ( v23 )
  {
    v6 = v23;
    v23 = 0LL;
    v15 = v8;
  }
  else
  {
    v7 = -2147024882;
  }
  v9 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v7 >= 0 )
  {
    v7 = sub_18040B26C(a1, 1LL, 2LL, v6);
    if ( v7 >= 0 )
    {
      v18 = *(_QWORD *)(a1 + 376);
      v19 = 1;
      v20 = 0LL;
      v16 = 0LL;
      sub_1804071A0(&v23);
      v10 = v23;
      if ( v23 )
      {
        v11 = sub_18040B6B0(v22, &v23, &v18);
        v17[0] = 1;
        v17[1] = 128;
        v17[2] = 0;
        v7 = sub_180409A74((__int64)v17, (__int64 *)&v16, v12, v6, a1 + 40, v11);
        sub_18040EB00(v22);
        if ( v7 >= 0 )
        {
          v13 = v16;
          if ( v16 )
            ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int128 *, __int64)))(*v16)[1])(v16);
          *a4 = v13;
          v7 = 0;
          sub_180008184((__int64 *)(a1 + 80));
          (**v13)(v13, &xmmword_1806A96B0, a1 + 80);
        }
      }
      else
      {
        v7 = -2147024882;
      }
      if ( v10 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      sub_180008184((__int64 *)&v16);
      sub_18020A5C4((__int64)&v18);
    }
  }
  sub_18020E838(&v15);
  return (unsigned int)v7;
}
