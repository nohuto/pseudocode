/*
 * XREFs of sub_180501CE0 @ 0x180501CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180209960 @ 0x180209960 (sub_180209960.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_1804071A0 @ 0x1804071A0 (sub_1804071A0.c)
 *     sub_18041C97C @ 0x18041C97C (sub_18041C97C.c)
 *     sub_1804FDDF4 @ 0x1804FDDF4 (sub_1804FDDF4.c)
 *     sub_1804FE490 @ 0x1804FE490 (sub_1804FE490.c)
 *     sub_1804FE58C @ 0x1804FE58C (sub_1804FE58C.c)
 *     sub_1804FED00 @ 0x1804FED00 (sub_1804FED00.c)
 */

__int64 __fastcall sub_180501CE0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // r8d
  __int64 *v9; // rax
  __int64 v10; // r8
  _DWORD v12[4]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14[10]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D0h] [rbp+77h] BYREF

  *a2 = 0LL;
  sub_1804071A0(&v16);
  v4 = v16;
  if ( v16 )
  {
    sub_1804FDDF4(&v15);
    v6 = v15;
    if ( v15 )
    {
      v5 = sub_18041C97C(v15 + 8, 0LL, 0LL);
      if ( v5 >= 0 )
      {
        sub_180209960((__int64)v13, 1);
        v7 = *(_QWORD *)(a1 + 40);
        v12[2] = 0;
        v12[0] = v8;
        v12[1] = 128;
        v9 = sub_1804FE58C(v14, &v16, (__int64)v13, &v15);
        v5 = sub_1804FE490((__int64)v12, a2, v10, v7, (__int64)v9);
        sub_1804FED00(v14);
        sub_18020A5C4((__int64)v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      v5 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
