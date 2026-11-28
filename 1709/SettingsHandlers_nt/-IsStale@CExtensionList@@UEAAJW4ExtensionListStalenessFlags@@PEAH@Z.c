/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1801EBB00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18005510C (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801E8680 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1801ECF50 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801EE1A4 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801EE81C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // edi
  __int64 v7; // r9
  int v8; // ebx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  signed int v11; // esi
  DWORD i; // ebx
  LSTATUS v13; // eax
  LONG v14; // eax
  _FILETIME v15; // rcx
  LONG v16; // eax
  _FILETIME v17; // rcx
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp-80h] BYREF
  IID v24; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
    goto LABEL_5;
  if ( (int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) >= 0 )
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  if ( !*a3 )
  {
LABEL_5:
    if ( (a2 & 2) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      ftLastWriteTime = 0LL;
      memset(lpSubKey, 0, sizeof(lpSubKey));
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             lpSubKey,
             (size_t *)L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             v7);
      if ( v8 >= 0 )
      {
        v9 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &hKey);
        v8 = v9;
        if ( v9 > 0 )
          v8 = (unsigned __int16)v9 | 0x80070000;
        if ( v8 < 0 )
        {
          if ( v8 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftLastWriteTime);
            v8 = 0;
          }
        }
        else
        {
          v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
          v11 = v10;
          if ( v10 > 0 )
            v11 = (unsigned __int16)v10 | 0x80070000;
          for ( i = 0; v11 >= 0; ++i )
          {
            cchName = 260;
            v13 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, (PFILETIME)&v24);
            v11 = v13;
            if ( v13 > 0 )
              v11 = (unsigned __int16)v13 | 0x80070000;
            if ( v11 >= 0 )
            {
              v14 = CompareFileTime((const FILETIME *)&v24, &ftLastWriteTime);
              v15 = ftLastWriteTime;
              if ( v14 > 0 )
                v15 = *(_FILETIME *)&v24.Data1;
              ftLastWriteTime = v15;
            }
          }
          v8 = 0;
          if ( v11 != -2147024637 )
            v8 = v11;
          if ( v8 >= 0 )
          {
            GetSystemTimeAsFileTime(&FileTime1);
            v16 = CompareFileTime(&FileTime1, &ftLastWriteTime);
            v17 = ftLastWriteTime;
            if ( v16 < 0 )
              v17 = FileTime1;
            ftLastWriteTime = v17;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      if ( v8 >= 0 )
        *a3 = CompareFileTime(&ftLastWriteTime, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && UAGetLoggerIDByContractID(*(const unsigned __int16 **)(a1 + 72), &v24) >= 0 )
    {
      CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&hKey);
      if ( StringFromCLSID(&v24, (LPOLESTR *)&hKey) >= 0
        && (int)_GetRegKeyLastWriteTime(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  hKey,
                  0LL,
                  &FileTime1) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 112)) != 0;
        *a3 = v3;
      }
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&hKey);
    }
  }
  return 0LL;
}
