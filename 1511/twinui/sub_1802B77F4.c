/*
 * XREFs of sub_1802B77F4 @ 0x1802B77F4
 * Callers:
 *     sub_1802B8398 @ 0x1802B8398 (sub_1802B8398.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206D14 @ 0x180206D14 (sub_180206D14.c)
 *     sub_180547B28 @ 0x180547B28 (sub_180547B28.c)
 */

char __fastcall sub_1802B77F4(__int64 a1, _QWORD *a2)
{
  char v2; // si
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v9 = 0LL;
  if ( (int)sub_180206D14(a2, &v9) >= 0 )
  {
    v3 = v9;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, &v10) < 0 )
    {
      v2 = 1;
    }
    else
    {
      v8 = 0LL;
      sub_180008184(&v8);
      if ( (int)sub_180547B28(v4, v10, v5, &v8) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 40LL))(
               v8,
               38207501LL,
               0LL,
               v13) < 0 )
          goto LABEL_8;
        v6 = v13[0] - 0x4BD9CEA84ED3A719LL;
        if ( v13[0] == 0x4BD9CEA84ED3A719LL )
          v6 = v13[1] + 0x3D506806AD1DF26FLL;
        if ( v6 )
LABEL_8:
          v2 = 1;
      }
      sub_180008184(&v8);
    }
    sub_1800C57DC((__int64)&v10);
  }
  sub_180008184(&v9);
  return v2;
}
