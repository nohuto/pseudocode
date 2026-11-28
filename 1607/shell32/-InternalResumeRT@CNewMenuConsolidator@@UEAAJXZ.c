/*
 * XREFs of ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x180154D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180088B60 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801552C0 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CNewMenuConsolidator::InternalResumeRT(HANDLE *this)
{
  int v2; // r15d
  DWORD v3; // r14d
  int v4; // esi
  LPCWSTR *v5; // rdi
  int v6; // ebx
  LSTATUS ValueW; // eax
  WCHAR v8; // cx
  bool v9; // zf
  LSTATUS v10; // eax
  bool v11; // zf
  int v12; // ebx
  BYTE *v13; // rcx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcchOut; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+68h] [rbp-98h] BYREF
  BYTE *lpData; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+78h] [rbp-88h]
  WCHAR pszAssoc[64]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[64]; // [rsp+100h] [rbp+0h] BYREF
  _WORD pvData[40]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR Name[264]; // [rsp+1D0h] [rbp+D0h] BYREF

  v2 = 0;
  lpData = 0LL;
  v20 = 0LL;
  v3 = 0;
  while ( !RegEnumKeyW(HKEY_CLASSES_ROOT, v3, Name, 0x104u) )
  {
    if ( Name[0] == 46 )
    {
      v4 = 1;
    }
    else
    {
      v4 = 0;
      v5 = (LPCWSTR *)off_1805B5250;
      v6 = 0;
      do
      {
        if ( (unsigned __int64)v6 >= 2 )
          break;
        if ( !StrCmpICW(Name, *v5) )
          v4 = 1;
        ++v6;
        ++v5;
      }
      while ( !v4 );
    }
    if ( v4 )
    {
      hKey = 0LL;
      pcbData = 128;
      ValueW = RegGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 2u, 0LL, pszAssoc, &pcbData);
      if ( ValueW )
      {
        v8 = 0;
        pszAssoc[0] = 0;
      }
      else
      {
        v8 = pszAssoc[0];
      }
      v9 = ValueW == 0;
      if ( ValueW > 0 )
        v9 = 0;
      if ( v9 && v8 )
      {
        StringCchPrintfW(SubKey, 64LL, L"%s\\CLSID", pszAssoc);
        v17[0] = 78;
        v10 = RegGetValueW(HKEY_CLASSES_ROOT, SubKey, 0LL, 2u, 0LL, pvData, v17);
        v11 = v10 == 0;
        if ( !v10 )
          goto LABEL_47;
        pvData[0] = 0;
        if ( v10 > 0 )
          v11 = 0;
        if ( v11 )
        {
LABEL_47:
          StringCchPrintfW(SubKey, 64LL, L"CLSID\\%s", pvData);
          v12 = _CheckKeyForShellNew(SubKey, 0LL, &hKey, 0LL);
          if ( v12 )
            goto LABEL_31;
        }
        v12 = _CheckKeyForShellNew(Name, pszAssoc, &hKey, 0LL);
        if ( v12 )
        {
LABEL_31:
          pcchOut = 64;
          if ( AssocQueryStringW(0x800u, ASSOCSTR_FRIENDLYDOCNAME, pszAssoc, 0LL, SubKey, &pcchOut) < 0 )
            v12 = 0;
        }
        if ( hKey )
          RegCloseKey(hKey);
        if ( v12 )
          v2 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&lpData, Name);
      }
    }
    ++v3;
    if ( v2 < 0 )
      goto LABEL_42;
  }
  if ( WaitForSingleObject(this[9], 0xFFFFFFFF) )
  {
    v2 = -2147467259;
  }
  else
  {
    SHDeleteKeyW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
    v2 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           &pcchOut);
    if ( !v2 )
    {
      if ( pcchOut == 1 )
      {
        v13 = lpData;
        if ( !lpData )
          v13 = (BYTE *)&pszPath;
        RegSetValueExW(hKey, L"Classes", 0, 7u, v13, 2 * v20 + 2);
        v17[0] = 8;
        v17[1] = 393216;
        RegSetValueExW(hKey, L"~reserved~", 0, 3u, (const BYTE *)v17, 8u);
      }
      else
      {
        v2 = 183;
      }
      RegCloseKey(hKey);
    }
    ReleaseMutex(this[9]);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
  }
LABEL_42:
  SetEvent(this[10]);
  CoTaskMemFree(lpData);
  return (unsigned int)v2;
}
