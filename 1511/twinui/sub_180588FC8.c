/*
 * XREFs of sub_180588FC8 @ 0x180588FC8
 * Callers:
 *     sub_1805872A0 @ 0x1805872A0 (sub_1805872A0.c)
 *     sub_180587520 @ 0x180587520 (sub_180587520.c)
 *     sub_180587560 @ 0x180587560 (sub_180587560.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_180587974 @ 0x180587974 (sub_180587974.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_180587F24 @ 0x180587F24 (sub_180587F24.c)
 *     sub_1805888E4 @ 0x1805888E4 (sub_1805888E4.c)
 *     sub_1805889D4 @ 0x1805889D4 (sub_1805889D4.c)
 *     sub_180588D10 @ 0x180588D10 (sub_180588D10.c)
 *     sub_180588E94 @ 0x180588E94 (sub_180588E94.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058A0D4 @ 0x18058A0D4 (sub_18058A0D4.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 *     sub_18058B798 @ 0x18058B798 (sub_18058B798.c)
 */

__int64 __fastcall sub_180588FC8(
        __int64 a1,
        unsigned int a2,
        void *a3,
        const WCHAR *a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        char a8)
{
  __int64 v9; // rdi
  int v10; // ebx
  int v11; // eax
  void *v12; // rdx
  unsigned int v13; // eax
  int v14; // r8d
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  LSTATUS v17; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  const WCHAR *v21; // rsi
  int v22; // eax
  bool *v23; // rcx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rbx
  bool v26; // zf
  __int64 v27; // rax
  void *v28; // rsi
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-C8h]
  char v33; // [rsp+50h] [rbp-B0h] BYREF
  bool v34[7]; // [rsp+51h] [rbp-AFh] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-A8h]
  const WCHAR *v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  LPVOID v41; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH lpString1; // [rsp+90h] [rbp-70h]
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v44; // [rsp+A0h] [rbp-60h]
  HLOCAL hMem; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  v37 = a1;
  v40 = a5;
  lpString2 = a4;
  hMem = a3;
  v9 = 0LL;
  v10 = sub_1800431E0(a2, (__int64)a3, &v39);
  if ( v10 >= 0 )
  {
    v10 = sub_18058AA34(lpString2);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147023728 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        sub_180229D34(*((_QWORD *)RequestContext + 2), 0xFu, &stru_1806D9AC0, (const wchar_t *)lpString2, v10);
      goto LABEL_95;
    }
    v38 = 1;
    v33 = 0;
    if ( !a7 )
    {
      v11 = a2 == 16
          ? (*(__int64 (__fastcall **)(__int64, LPCWCH, int *))(*(_QWORD *)v37 + 104LL))(v37, lpString2, &v38)
          : sub_1805889D4(v37, lpString2, v40, a2, (__int64)&v38);
      v10 = v11;
      if ( v11 < 0 )
        goto LABEL_22;
      v12 = (void *)lpString2;
      if ( v44 )
        v12 = v44;
      v10 = sub_180589A18(v37, v12, a6, a2, hMem, &v33);
      if ( v10 < 0 )
        goto LABEL_22;
      if ( a2 == 1 || a2 == 16 )
      {
        if ( (unsigned __int8)sub_18058B798(lpString2) )
        {
          v10 = -2147024809;
LABEL_25:
          if ( !v38 )
          {
            v14 = a6;
            goto LABEL_36;
          }
LABEL_26:
          if ( a2 == 1 )
          {
            v13 = 1;
          }
          else if ( a2 == 2 )
          {
            v13 = 7;
          }
          else
          {
            v13 = a2 == 16;
          }
          v14 = a6;
          if ( a6 < v13 || a6 == -1 )
          {
            if ( a2 == 1 )
            {
              v15 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
            }
            else if ( a2 == 2 )
            {
              v15 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
            }
            else
            {
              v15 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
              if ( a2 != 16 )
                v15 = L"BadKey";
            }
            v10 = sub_18005C208((wchar_t *)SubKey, 260LL, L"%s\\%s", v39, v15);
            if ( v10 < 0 )
              goto LABEL_94;
            v10 = sub_1805888E4(v16, (__int64)v39, &hMem);
            if ( v10 < 0 )
              goto LABEL_94;
            *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
            SecurityAttributes.lpSecurityDescriptor = hMem;
            SecurityAttributes.nLength = 24;
            v17 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
            v10 = v17;
            if ( v17 > 0 )
              v10 = (unsigned __int16)v17 | 0x80070000;
            if ( v10 < 0 )
            {
              if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
              {
                dwOptionsa[0] = v10;
                sub_180229D34(
                  *((_QWORD *)RequestContext + 2),
                  0xCu,
                  &stru_1806D9AC0,
                  (const wchar_t *)SubKey,
                  *(_QWORD *)dwOptionsa);
              }
              goto LABEL_93;
            }
            v19 = a6;
            v20 = 0LL;
            lpString1 = 0LL;
            pv = 0LL;
            v41 = 0LL;
            v36 = 0LL;
            if ( a6 == -1 )
            {
              if ( !a7 )
              {
LABEL_53:
                if ( v10 >= 0 && a2 == 2 )
                {
                  if ( v20 )
                  {
                    v10 = sub_180588FC8(v37, 1, (_DWORD)v39, (_DWORD)v20, v40, -1, 1, 1);
                    if ( v10 >= 0 )
                      v10 = sub_180588FC8(v37, 16, (_DWORD)v39, (_DWORD)lpString1, v40, -1, 1, 1);
                  }
                }
                if ( v10 == -2147024894 || v10 == -2147023728 )
                  v10 = 0;
                if ( v10 >= 0 )
                {
                  if ( !a7 )
                  {
                    v34[0] = 0;
                    if ( a6 == -1 )
                    {
                      LOBYTE(v19) = v33;
                      v22 = sub_180587974(
                              v19,
                              hKey,
                              (__int64)&SecurityAttributes,
                              a2,
                              (__int64)lpString2,
                              (__int64)v44,
                              v33);
                    }
                    else
                    {
                      v23 = v34;
                      LOBYTE(v23) = v33;
                      LOBYTE(phkResult) = v33;
                      v22 = sub_180587C5C(
                              (__int64)v23,
                              hKey,
                              &SecurityAttributes,
                              a2,
                              lpString2,
                              (BYTE *)v44,
                              a6,
                              (__int64)phkResult,
                              v34);
                    }
                    v10 = v22;
                    if ( v22 >= 0 )
                    {
                      v24 = 0LL;
                      v21 = lpString2;
                      if ( !v34[0] )
                        v24 = lpString2;
                      v36 = v24;
                      goto LABEL_78;
                    }
                    v19 = (__int64)RequestContext;
                    if ( RequestContext != &RequestContext )
                    {
                      v21 = lpString2;
                      if ( (*((_BYTE *)RequestContext + 28) & 2) == 0 )
                        goto LABEL_77;
                      goto LABEL_64;
                    }
                  }
                }
                else
                {
                  v19 = (__int64)RequestContext;
                  if ( RequestContext != &RequestContext )
                  {
                    v21 = lpString2;
                    if ( (*((_BYTE *)RequestContext + 28) & 2) == 0 )
                    {
LABEL_77:
                      v24 = 0LL;
LABEL_78:
                      if ( v10 >= 0 && !a8 && (v24 || lpString1) )
                      {
                        v25 = lpString1;
                        if ( !lpString1 || (v26 = CompareStringOrdinal(lpString1, -1, v21, -1, 1) == 2, v27 = v40, !v26) )
                          v27 = 0LL;
                        v26 = v36 == v21;
                        v28 = v41;
                        if ( v26 )
                          v9 = v40;
                        v10 = sub_180587F24(v19, (__int64)v39, v18, v36, v9, v25, v27, (__int64)v41);
                      }
                      else
                      {
                        v28 = v41;
                      }
                      CoTaskMemFree(pv);
                      CoTaskMemFree(v28);
                      RegCloseKey(hKey);
LABEL_93:
                      LocalFree(hMem);
LABEL_94:
                      CoTaskMemFree(v44);
LABEL_95:
                      LocalFree(v39);
                      return (unsigned int)v10;
                    }
LABEL_64:
                    sub_18058A0D4(*(_QWORD *)(v19 + 16), a6, (__int64)SubKey, v10);
                    goto LABEL_77;
                  }
                }
                v21 = lpString2;
                goto LABEL_77;
              }
              v10 = sub_180588D10(a6, hKey, a2, lpString2, &v41);
              v20 = lpString2;
            }
            else
            {
              v10 = sub_180588E94(a6, hKey, a2, a6, &pv, &v41);
              v20 = (const WCHAR *)pv;
            }
            lpString1 = v20;
            goto LABEL_53;
          }
LABEL_36:
          if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
          {
            dwOptions[0] = a2;
            sub_180541C50(*((_QWORD *)RequestContext + 2), 0xDu, &stru_1806D9AC0, v14, *(_QWORD *)dwOptions);
          }
          goto LABEL_94;
        }
        v10 = -2147023552;
      }
      if ( v10 < 0 )
      {
LABEL_22:
        if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        {
          dwOptions[0] = v10;
          sub_180229D34(
            *((_QWORD *)RequestContext + 2),
            0xEu,
            &stru_1806D9AC0,
            (const wchar_t *)lpString2,
            *(_QWORD *)dwOptions);
        }
        goto LABEL_94;
      }
    }
    v10 = -2147024809;
    if ( a7 )
      goto LABEL_26;
    goto LABEL_25;
  }
  return (unsigned int)v10;
}
