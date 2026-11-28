/*
 * XREFs of sub_1801F5DE0 @ 0x1801F5DE0
 * Callers:
 *     sub_1801F5C70 @ 0x1801F5C70 (sub_1801F5C70.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F4204 @ 0x1801F4204 (sub_1801F4204.c)
 *     sub_1801F54E8 @ 0x1801F54E8 (sub_1801F54E8.c)
 *     sub_1801F5574 @ 0x1801F5574 (sub_1801F5574.c)
 *     sub_1801F5624 @ 0x1801F5624 (sub_1801F5624.c)
 *     sub_1802753A4 @ 0x1802753A4 (sub_1802753A4.c)
 */

__int64 __fastcall sub_1801F5DE0(volatile signed __int32 *a1, __int64 a2, __int64 *a3)
{
  __int64 *v6; // rax
  int v7; // edi
  __int64 v8; // r8
  const WCHAR *v9; // rbx
  int v10; // eax
  __int64 v11; // rdi
  const wchar_t *v12; // rcx
  __int64 v13; // r15
  _QWORD *v14; // rax
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r15
  _QWORD *v18; // rax
  int v19; // eax
  int v21; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v22[3]; // [rsp+34h] [rbp-75h] BYREF
  __int64 v23; // [rsp+40h] [rbp-69h] BYREF
  __int64 v24; // [rsp+48h] [rbp-61h] BYREF
  __int64 v25; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-51h] BYREF
  _QWORD v27[3]; // [rsp+68h] [rbp-41h] BYREF
  const WCHAR *v28; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v30[4]; // [rsp+98h] [rbp-11h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+Fh] BYREF

  *(_QWORD *)&v22[1] = 0LL;
  v6 = (__int64 *)sub_1801F4204(&string, L"Windows.UI.Popups.UICommand");
  v7 = sub_1801F54E8(*v6, (__int64 *)&v22[1]);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v21);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      v7 = -2147467259;
      memset(v27, 0, sizeof(v27));
      if ( sub_1800C6650((HMODULE)&_ImageBase, (v21 != 0) + 8903, v8, &v28, v22) )
      {
        v10 = sub_1800C58B0((__int64)v27, (__int64)v28, LOWORD(v22[0]));
        v9 = (const WCHAR *)v27[0];
        v7 = v10;
      }
      if ( v7 < 0 )
        goto LABEL_29;
      v11 = *(_QWORD *)&v22[1];
      sub_1800B37D4((__int64)v30, v9);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, v30[0]);
      if ( v7 < 0 )
        goto LABEL_29;
      v12 = L"UnhideMenuItem";
      if ( !v21 )
        v12 = L"HideMenuItem";
      v7 = sub_1802753A4(v12, *(_QWORD *)&v22[1]);
      if ( v7 < 0 )
        goto LABEL_29;
      v23 = a2;
      sub_180007414(&v23);
      if ( v21 )
      {
        if ( a1 )
          _InterlockedIncrement(a1 + 3);
        v13 = *(_QWORD *)&v22[1];
        v26[0] = a2;
        sub_180007414(v26);
        v26[1] = a1;
        if ( a1 )
          _InterlockedIncrement(a1 + 3);
        v14 = sub_1801F5624(&v25, (__int64)v26);
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 72LL))(v13, *v14);
        v16 = v25;
        v7 = v15;
        if ( !v25 )
          goto LABEL_24;
        v25 = 0LL;
      }
      else
      {
        if ( a1 )
          _InterlockedIncrement(a1 + 3);
        v17 = *(_QWORD *)&v22[1];
        v29[0] = a2;
        sub_180007414(v29);
        v29[1] = a1;
        if ( a1 )
          _InterlockedIncrement(a1 + 3);
        v18 = sub_1801F5574(&v24, (__int64)v29);
        v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 72LL))(v17, *v18);
        v16 = v24;
        v7 = v19;
        if ( !v24 )
          goto LABEL_24;
        v24 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_24:
      if ( a1 )
        sub_1801EFD60(a1);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a3 + 104LL))(*a3, *(_QWORD *)&v22[1]);
      sub_18005A290(&v23);
LABEL_29:
      sub_1800C57DC((__int64)v27);
    }
  }
  sub_180008184((__int64 *)&v22[1]);
  sub_180008184(a3);
  return (unsigned int)v7;
}
