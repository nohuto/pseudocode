/*
 * XREFs of sub_1800C3B90 @ 0x1800C3B90
 * Callers:
 *     sub_18003C0A8 @ 0x18003C0A8 (sub_18003C0A8.c)
 *     sub_18003C3F8 @ 0x18003C3F8 (sub_18003C3F8.c)
 *     sub_18003C750 @ 0x18003C750 (sub_18003C750.c)
 *     sub_18003D1F4 @ 0x18003D1F4 (sub_18003D1F4.c)
 *     sub_18003D56C @ 0x18003D56C (sub_18003D56C.c)
 *     sub_18003DC58 @ 0x18003DC58 (sub_18003DC58.c)
 *     sub_1800E3B78 @ 0x1800E3B78 (sub_1800E3B78.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5C1C @ 0x1800C5C1C (sub_1800C5C1C.c)
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C3B90(int (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2)
{
  int (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // edi
  int (__fastcall **v7)(_QWORD, void *, __int64 *); // rax
  unsigned __int64 v8; // rdi
  _BYTE *v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  _WORD *v14; // rax
  signed __int64 v15; // rbx
  __int16 v16; // cx
  int v17; // eax
  __int64 v18; // rsi
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  LPVOID v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+38h] [rbp-D0h]
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  WCHAR ClassName[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+278h] [rbp+170h] BYREF
  void *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v4 = **a1;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( v4(a1, &unk_1805F0D30, &v27) >= 0 )
  {
    v5 = sub_1800C58B0(&v24, L"WinRT: ", -1LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 14LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v5);
      goto LABEL_23;
    }
    v7 = *a1;
    pv = 0LL;
    v30 = -1LL;
    v31 = -1LL;
    if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LPVOID *))v7[14])(a1, &pv) < 0 )
      goto LABEL_19;
    v8 = v30;
    v9 = pv;
    if ( v30 == -1 )
    {
      if ( pv )
      {
        do
          ++v8;
        while ( *((_WORD *)pv + v8) );
      }
      else
      {
        v8 = 0LL;
      }
    }
    if ( !pv )
      goto LABEL_21;
    v10 = v25;
    if ( v25 == -1 )
    {
      if ( v24 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)v24 + v10) );
      }
      else
      {
        v10 = 0LL;
      }
      v25 = v10;
    }
    v11 = sub_1800C5C1C(&v24, v10 + v8);
    if ( v11 < 0 )
    {
      sub_180145174(retaddr, 19LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v11);
LABEL_19:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_21;
    }
    v12 = v25;
    v13 = v8 + 1;
    v14 = (char *)v24 + 2 * v25;
    if ( v8 > 0x7FFFFFFE )
    {
      if ( v8 == -1LL )
        goto LABEL_18;
    }
    else
    {
      v15 = v9 - (_BYTE *)v14;
      while ( v13 != 1 )
      {
        v16 = *(_WORD *)((char *)v14 + v15);
        if ( !v16 )
          break;
        *v14++ = v16;
        if ( !--v13 )
          goto LABEL_44;
      }
      if ( v13 )
        goto LABEL_17;
LABEL_44:
      --v14;
    }
LABEL_17:
    *v14 = 0;
LABEL_18:
    v25 = v8 + v12;
    goto LABEL_19;
  }
  v20 = sub_1800C58B0(&v24, L"Win32: ", -1LL);
  v6 = v20;
  if ( v20 < 0 )
  {
    sub_1800E45D0(retaddr, 25LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v20);
    goto LABEL_23;
  }
  v21 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), HWND *))(*a1)[6])(a1, &hWnd);
  v6 = v21;
  if ( v21 < 0 )
  {
    sub_1800E45D0(retaddr, 28LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v21);
    goto LABEL_23;
  }
  if ( GetClassNameW(hWnd, ClassName, 260) )
  {
    v22 = sub_1800C5B48(&v24, L"Class[%s] ", ClassName);
    if ( v22 < 0 )
      sub_180145174(retaddr, 32LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v22);
  }
  if ( InternalGetWindowText(hWnd, pString, 260) )
  {
    v23 = sub_1800C5B48(&v24, L"Title[%s]", pString);
    if ( v23 < 0 )
      sub_180145174(retaddr, 38LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v23);
  }
LABEL_21:
  v17 = sub_1800C5F30(&v24, a2);
  v6 = v17;
  if ( v17 < 0 )
    sub_1800E45D0(retaddr, 42LL, "shell\\twinui\\common\\applicationviewtracelogginghelpers.cpp", (unsigned int)v17);
  else
    v6 = 0;
LABEL_23:
  v18 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v24 )
    CoTaskMemFree(v24);
  return v6;
}
