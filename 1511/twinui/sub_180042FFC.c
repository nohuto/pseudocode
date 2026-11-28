/*
 * XREFs of sub_180042FFC @ 0x180042FFC
 * Callers:
 *     sub_180042FC0 @ 0x180042FC0 (sub_180042FC0.c)
 * Callees:
 *     sub_1800431E0 @ 0x1800431E0 (sub_1800431E0.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180571C30 @ 0x180571C30 (sub_180571C30.c)
 */

__int64 __fastcall sub_180042FFC(unsigned int a1, __int64 a2, char a3, _QWORD *a4, HKEY *a5, unsigned int *a6)
{
  unsigned int v8; // r14d
  HKEY v9; // r15
  __int64 v10; // rcx
  signed int v11; // ebx
  __int64 v12; // r13
  DWORD v13; // edi
  LSTATUS v14; // eax
  void *v15; // rsi
  LSTATUS v17; // eax
  DWORD v18; // eax
  char v19; // r13
  LSTATUS v20; // eax
  __int64 v21; // rax
  __int64 v22; // r9
  LPVOID *v23; // rdi
  int phkResult; // [rsp+20h] [rbp-E0h]
  unsigned int v25; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+64h] [rbp-9Ch]
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcchName[2]; // [rsp+78h] [rbp-88h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v31; // [rsp+88h] [rbp-78h]
  unsigned int *v32; // [rsp+90h] [rbp-70h]
  WCHAR pszName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *a4 = 0LL;
  v31 = a4;
  v26 = a3;
  v32 = a6;
  *a6 = 0;
  if ( a1 == 1 )
  {
    v8 = 1;
  }
  else if ( a1 == 2 )
  {
    v8 = 7;
  }
  else
  {
    v8 = a1 == 16;
  }
  v9 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
    hKey = 0LL;
    if ( !is_mul_ok(v8, 8uLL) )
      return (unsigned int)-2147024362;
    v11 = sub_18004A584(v8, 1LL, 8LL * v8, &hKey);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v9 = hKey;
  }
  v11 = sub_1800431E0(a1, a2, &hMem);
  if ( v11 >= 0 )
  {
    *(_QWORD *)pcchName = 0LL;
    v12 = v8;
    if ( !is_mul_ok(v8, 8uLL) )
    {
      v11 = -2147024362;
      goto LABEL_19;
    }
    v11 = sub_18004A584(v10, 1LL, 8LL * v8, pcchName);
    if ( v11 < 0 )
    {
LABEL_19:
      LocalFree(hMem);
      goto LABEL_20;
    }
    v13 = 0;
    v11 = sub_18005C208((wchar_t *)SubKey);
    if ( v11 < 0 )
    {
      v15 = *(void **)pcchName;
LABEL_18:
      CoTaskMemFree(v15);
      goto LABEL_19;
    }
    v14 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &hKey);
    v11 = v14;
    if ( v14 > 0 )
      v11 = (unsigned __int16)v14 | 0x80070000;
    v15 = *(void **)pcchName;
    if ( v11 < 0 )
    {
      if ( v11 == -2147024894 )
        v11 = 0;
      goto LABEL_14;
    }
    v17 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v17;
    if ( v17 > 0 )
      v11 = (unsigned __int16)v17 | 0x80070000;
    if ( v11 < 0 || (v18 = cSubKeys) == 0 )
    {
LABEL_58:
      RegCloseKey(hKey);
LABEL_14:
      if ( v11 < 0 )
      {
        if ( v8 )
        {
          v23 = (LPVOID *)v9;
          do
          {
            CoTaskMemFree(*(LPVOID *)((char *)v23 + (_BYTE *)v15 - (_BYTE *)v9));
            if ( a5 )
              CoTaskMemFree(*v23);
            ++v23;
            --v12;
          }
          while ( v12 );
        }
      }
      else
      {
        *v31 = v15;
        *v32 = v8;
        if ( a5 )
          *a5 = v9;
        v15 = 0LL;
        v9 = 0LL;
      }
      goto LABEL_18;
    }
    v19 = v26;
    while ( 1 )
    {
      if ( v13 >= v18 || v13 >= v8 )
      {
LABEL_57:
        v12 = v8;
        goto LABEL_58;
      }
      pcchName[0] = 260;
      v20 = SHEnumKeyExW(hKey, v13, pszName, pcchName);
      v11 = v20;
      if ( v20 > 0 )
        v11 = (unsigned __int16)v20 | 0x80070000;
      if ( v11 >= 0 && (int)sub_180113F18(hKey, pszName, L"UiOrder", &v25) >= 0 )
      {
        v21 = v25;
        if ( v25 < v8 && !*((_QWORD *)v15 + v25) )
          break;
      }
LABEL_55:
      ++v13;
      if ( v11 < 0 )
        goto LABEL_57;
      v18 = cSubKeys;
    }
    if ( a5 )
    {
      phkResult = (_DWORD)v9 + 8 * v25;
      v11 = sub_180571C30(hKey, pszName, L"PackageFullName", 2LL);
      v21 = v25;
    }
    if ( v11 < 0 )
    {
LABEL_52:
      if ( v11 == -2147024894 )
      {
        CoTaskMemFree(*((LPVOID *)v15 + (unsigned int)v21));
        v11 = 0;
        *((_QWORD *)v15 + v25) = 0LL;
        if ( a5 )
        {
          CoTaskMemFree(*((LPVOID *)v9 + v25));
          *((_QWORD *)v9 + v25) = 0LL;
        }
      }
      goto LABEL_55;
    }
    if ( v19 )
    {
      phkResult = (_DWORD)v15 + 8 * v21;
      v11 = sub_180571C30(hKey, pszName, L"ParentAppId", 2LL);
      if ( v11 >= 0 )
      {
LABEL_51:
        LODWORD(v21) = v25;
        goto LABEL_52;
      }
      v21 = v25;
    }
    v22 = -1LL;
    do
      ++v22;
    while ( pszName[v22] );
    v11 = sub_1800B2050((int)v15 + 8 * (int)v21, 0, (unsigned int)pszName, v22, phkResult, (__int64)v15 + 8 * v21);
    goto LABEL_51;
  }
LABEL_20:
  CoTaskMemFree(v9);
  return (unsigned int)v11;
}
