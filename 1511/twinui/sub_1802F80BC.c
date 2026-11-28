/*
 * XREFs of sub_1802F80BC @ 0x1802F80BC
 * Callers:
 *     sub_1802F8FAC @ 0x1802F8FAC (sub_1802F8FAC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F6250 @ 0x1802F6250 (sub_1802F6250.c)
 *     sub_1802F62D8 @ 0x1802F62D8 (sub_1802F62D8.c)
 *     sub_1802F86E4 @ 0x1802F86E4 (sub_1802F86E4.c)
 *     sub_1802FA230 @ 0x1802FA230 (sub_1802FA230.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FBDF0 @ 0x1802FBDF0 (sub_1802FBDF0.c)
 *     sub_1802FCB24 @ 0x1802FCB24 (sub_1802FCB24.c)
 */

__int64 __fastcall sub_1802F80BC(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // r14d
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rsi
  void *v12; // rax
  void *v13; // r14
  __int64 v14; // rsi
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v19; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  v20 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = sub_1802F6250(&v18);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
    goto LABEL_21;
  sub_180008184(&v20);
  v8 = sub_1802FBDF0(a1 + 256, &v20);
  if ( v8 < 0 )
    goto LABEL_22;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 32LL))(v20, a1 + 104);
  v9 = sub_1802F62D8(&v19);
  sub_1802FB70C(&v17, v9);
  v10 = (__int64)v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v17;
  if ( !v17 )
  {
LABEL_21:
    v8 = -2147024882;
    goto LABEL_22;
  }
  v19 = 0LL;
  sub_180008184((__int64 *)&v19);
  v8 = sub_1802F86E4(a1, &v19);
  if ( v8 >= 0 )
  {
    v11 = (__int64)v19;
    if ( (_QWORD *)v3[3] != v19 )
    {
      v17 = v19;
      sub_180007414(&v17);
      v17 = (_QWORD *)v3[3];
      v3[3] = v11;
      sub_180008184((__int64 *)&v17);
    }
    v3[4] = a1 + 256;
    v3[1] = a1 + 384;
  }
  sub_180008184((__int64 *)&v19);
  if ( v8 >= 0 )
  {
    sub_180008184(&v16);
    v8 = sub_1802FCB24(v6, (_DWORD)v3, v20, 0, (__int64)&v16);
    if ( v8 >= 0 )
    {
      v12 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v13 = v12;
      if ( v12 )
      {
        v14 = 0LL;
        if ( byte_18075D5C8
          && sub_180113F18(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
               (const WCHAR *)L"GridAlphabeticSubGroupLabelMinItemLimit",
               &v19) >= 0 )
        {
          v14 = (unsigned int)v19;
        }
        v12 = (void *)sub_1802FA230(v13, v16, 0LL, v14);
      }
      if ( v12 )
      {
        v8 = 0;
        *a2 = v12;
        goto LABEL_22;
      }
      goto LABEL_21;
    }
  }
LABEL_22:
  sub_180008184(&v16);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  sub_180008184(&v20);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
