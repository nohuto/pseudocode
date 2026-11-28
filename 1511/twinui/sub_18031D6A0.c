/*
 * XREFs of sub_18031D6A0 @ 0x18031D6A0
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_180312A20 @ 0x180312A20 (sub_180312A20.c)
 *     sub_180312BD0 @ 0x180312BD0 (sub_180312BD0.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 *     sub_18031C200 @ 0x18031C200 (sub_18031C200.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18031D920 @ 0x18031D920 (sub_18031D920.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_18032F340 @ 0x18032F340 (sub_18032F340.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_18031D6A0(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  __int64 v5; // rax
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  __int64 v15; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-51h] BYREF
  __int64 v17; // [rsp+60h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-41h] BYREF
  int v19; // [rsp+70h] [rbp-39h] BYREF
  __int64 v20; // [rsp+78h] [rbp-31h] BYREF
  __int64 v21; // [rsp+80h] [rbp-29h]
  int v22; // [rsp+88h] [rbp-21h]
  int v23; // [rsp+8Ch] [rbp-1Dh]
  int v24; // [rsp+90h] [rbp-19h]
  int v25; // [rsp+94h] [rbp-15h]
  int v26; // [rsp+98h] [rbp-11h]
  int v27; // [rsp+9Ch] [rbp-Dh]
  __int64 v28; // [rsp+A0h] [rbp-9h]
  _QWORD v29[2]; // [rsp+A8h] [rbp-1h] BYREF
  _QWORD v30[2]; // [rsp+B8h] [rbp+Fh] BYREF

  v16 = a2;
  v2 = 0LL;
  v17 = 0LL;
  if ( sub_18030546C(a1) )
  {
    v5 = sub_18030546C(a1);
    v6 = sub_1802EE768(v5 + 216, (__int64)&v16, &v17);
    v2 = v17;
    v7 = v6;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v7 >= 0 )
  {
    if ( v2 )
      goto LABEL_13;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    {
      v8 = *(_QWORD *)(a1 + 248);
      v23 = 1;
      v27 = 1;
      v24 = -1;
      v25 = -1;
      v19 = 0;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0;
      v26 = 0;
      v28 = 0LL;
      v30[0] = 0LL;
      v30[1] = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD *, _QWORD))(*(_QWORD *)v8 + 32LL))(
             v8,
             a2,
             1LL,
             &v19,
             v30,
             0LL) >= 0 )
      {
        v15 = 0LL;
        v9 = sub_18030546C(a1);
        sub_18034A1A8(v9 + 192, &v20, &v15);
        v10 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          sub_180008184(&v15);
          v7 = sub_18032F340(v10 + 200, a2, &v15);
          if ( v7 >= 0 )
          {
            v11 = *(_QWORD *)(a1 + 248);
            v29[0] = 0LL;
            v29[1] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v11 + 32LL))(
              v11,
              a2,
              2LL,
              0LL,
              0LL,
              v29);
            (*(void (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 248) + 128LL))(
              *(_QWORD *)(a1 + 248),
              a2,
              &v18);
            v7 = sub_18031F40C(a1, a2, v18, v20, v21, (__int64)v30, (__int64)v29);
            if ( v7 >= 0 )
            {
              v12 = sub_18030546C(a1);
              v13 = sub_1802EE768(v12 + 216, (__int64)&v16, &v17);
              v2 = v17;
              v7 = v13;
            }
          }
          sub_180008184(&v15);
          if ( v2 )
LABEL_13:
            sub_18031D920(a1, v2);
        }
      }
    }
  }
  return (unsigned int)v7;
}
