/*
 * XREFs of sub_1800DFC10 @ 0x1800DFC10
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     wcsspn @ 0x18014B8A2 (wcsspn.c)
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 */

__int64 __fastcall sub_1800DFC10(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  int v6; // edi
  wchar_t *v7; // rcx
  int v8; // edx
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  __int64 v11; // rax
  int v12; // eax
  int v14; // edx
  int v15; // edx
  __int64 v16; // rax
  wchar_t *v17; // rdi
  int v18; // esi
  int v19; // eax
  const wchar_t *v20; // r15
  size_t v21; // rax
  unsigned __int64 v22; // rax
  int v23; // r8d
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // r9
  int v30; // ecx
  int v31; // r15d
  int v32; // r13d
  int v33; // esi
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  wchar_t *Str; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v39; // [rsp+38h] [rbp-C8h]
  __int64 v40; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v42; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v43; // [rsp+58h] [rbp-A8h]
  char v44[8]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t SubStr[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v46[528]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v4 = -1LL;
  v39 = -1LL;
  Str = 0LL;
  v40 = -1LL;
  v5 = 24LL * a2;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, wchar_t **))(*(_QWORD *)a3 + 128LL))(
         a3,
         *(unsigned int *)((char *)&unk_18063D990 + v5),
         &Str);
  if ( v6 < 0 )
    goto LABEL_75;
  v7 = Str;
  if ( !Str || !*Str )
    goto LABEL_12;
  v8 = *(_DWORD *)((char *)&unk_18063D9A0 + v5);
  if ( v8 == 1 )
  {
    wcscpy(SubStr, (const wchar_t *)&xmmword_18063A500);
    v9 = wcsstr(Str, SubStr);
    if ( v9 )
    {
      v10 = v9 + 7;
      do
        ++v4;
      while ( v10[v4] );
      if ( v4 && v10[v4 - 1] == 125 )
      {
        v10[v4 - 1] = 0;
        v43 = v10;
        v11 = *a1;
        v42 = 31;
        v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int16 *))(v11 + 48))(
                a1,
                *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
                &v42);
        v6 = v12;
        if ( v12 >= 0 )
        {
LABEL_11:
          v7 = Str;
LABEL_12:
          v6 = 0;
          goto LABEL_13;
        }
        v35 = 193LL;
      }
      else
      {
        v43 = Str;
        v37 = *a1;
        v42 = 31;
        v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int16 *))(v37 + 48))(
                a1,
                *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
                &v42);
        v6 = v12;
        if ( v12 >= 0 )
          goto LABEL_11;
        v35 = 198LL;
      }
    }
    else
    {
      v43 = Str;
      v28 = *a1;
      v42 = 31;
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int16 *))(v28 + 48))(
              a1,
              *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
              &v42);
      v6 = v12;
      if ( v12 >= 0 )
        goto LABEL_11;
      v35 = 204LL;
    }
    goto LABEL_73;
  }
  if ( !v8 )
  {
    if ( (int)ResourceManagerQueueGetString(Str, 0LL, 0LL, v46, 260LL, v44) >= 0 )
    {
      *(_QWORD *)&SubStr[4] = v46;
      v26 = *a1;
      SubStr[0] = 31;
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, wchar_t *))(v26 + 48))(
              a1,
              *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
              SubStr);
      v6 = v12;
      if ( v12 >= 0 )
        goto LABEL_11;
      v35 = 169LL;
      goto LABEL_73;
    }
    v7 = Str;
    goto LABEL_68;
  }
  v14 = v8 - 2;
  if ( !v14 )
  {
LABEL_68:
    v36 = *a1;
    *(_QWORD *)&SubStr[4] = v7;
    SubStr[0] = 31;
    v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, wchar_t *))(v36 + 48))(
            a1,
            *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
            SubStr);
    v6 = v12;
    if ( v12 >= 0 )
      goto LABEL_11;
    v35 = 175LL;
    goto LABEL_73;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( CompareStringOrdinal((LPCWCH)Str, -1, L"transparent", -1, 1) == 2 )
    {
      v41 = 0LL;
      UxTheme_120(&v41, 0LL);
      v25 = UxTheme_121(&v41, 4LL, 0LL, 1LL);
      goto LABEL_35;
    }
    LODWORD(v16) = v39;
    v17 = Str;
    if ( v39 == -1 )
    {
      if ( Str )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( Str[v16] );
      }
      else
      {
        v16 = 0LL;
      }
      v39 = v16;
    }
    v18 = v16 + 1;
    if ( (((_DWORD)v16 - 7) & 0xFFFFFFFC) != 0 || (_DWORD)v16 == 8 )
      goto LABEL_58;
    if ( *Str == 35 )
    {
      v19 = 1;
    }
    else
    {
      if ( *Str != 48 || Str[1] != 120 )
        goto LABEL_58;
      v19 = 2;
    }
    v20 = &Str[v19];
    v21 = wcsspn(v20, L"0123456789ABCDEFabcdef");
    if ( v21 == 6 )
    {
      if ( v18 != 8 )
        goto LABEL_58;
    }
    else if ( v21 != 8 || (unsigned int)(v18 - 10) > 1 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)SubStr = 0LL;
    v22 = wcstoui64(v20, (wchar_t **)SubStr, 16);
    v23 = v22;
    if ( &v17[v18 - 1] == *(wchar_t **)SubStr && v22 != -1LL )
    {
      v24 = BYTE1(v22) << 8;
      if ( v18 == 11 )
        v25 = (unsigned __int8)v23 | v24 | ((BYTE2(v23) | 0xFFFFFF00) << 16);
      else
        v25 = BYTE2(v23) | v24 | ((v23 | 0xFFFFFF00) << 16);
LABEL_35:
      *(_DWORD *)&SubStr[4] = v25;
      SubStr[0] = 19;
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, wchar_t *))(*a1 + 48))(
              a1,
              *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
              SubStr);
      v6 = v12;
      if ( v12 >= 0 )
        goto LABEL_11;
      v35 = 220LL;
LABEL_73:
      v29 = (unsigned int)v12;
      goto LABEL_74;
    }
LABEL_58:
    v30 = v18 - 1;
    v31 = 0;
    LODWORD(v41) = v18 - 1;
    v32 = 142;
    while ( 1 )
    {
      v33 = v31 + (v32 - v31) / 2;
      v34 = CompareStringOrdinal((LPCWCH)v17, v30, (LPCWCH)(&off_18063F250)[2 * v33], -1, 1);
      if ( v34 == 1 )
      {
        v32 = v33 - 1;
      }
      else
      {
        if ( v34 != 3 )
        {
          v25 = dword_18063F258[4 * v33];
          goto LABEL_35;
        }
        v31 = v33 + 1;
      }
      v30 = v41;
      if ( v31 > v32 )
      {
        v6 = -2147024809;
        v35 = 218LL;
        v29 = 2147942487LL;
        goto LABEL_74;
      }
    }
  }
  if ( v15 != 1 )
  {
    v6 = -2147418113;
    v35 = 244LL;
    v29 = 2147549183LL;
LABEL_74:
    sub_1800E45D0(retaddr, v35, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", v29);
    goto LABEL_75;
  }
  if ( CompareStringOrdinal(L"dark", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v27 = -14013910;
    goto LABEL_44;
  }
  if ( CompareStringOrdinal(L"light", -1, (LPCWCH)Str, -1, 1) == 2 )
  {
    v27 = -1;
LABEL_44:
    *(_DWORD *)&SubStr[4] = v27;
    SubStr[0] = 19;
    v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, wchar_t *))(*a1 + 48))(
            a1,
            *(PROPERTYKEY **)((char *)&off_18063D998 + v5),
            SubStr);
    v6 = v12;
    if ( v12 >= 0 )
      goto LABEL_11;
    v35 = 239LL;
    goto LABEL_73;
  }
  v6 = -2147418113;
  sub_1802CF618(
    retaddr,
    237LL,
    "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
    2147549183LL,
    "Foreground color %S",
    Str);
LABEL_75:
  v7 = Str;
LABEL_13:
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v6;
}
