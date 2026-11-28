/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x18022EA50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18005C09C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18022B3A0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1802301E0 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180231428 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v7; // r9
  int v8; // edi
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  signed int v11; // esi
  DWORD i; // edi
  LSTATUS v13; // eax
  LONG v14; // eax
  _FILETIME v15; // rcx
  LONG v16; // eax
  _FILETIME v17; // rcx
  int v18; // esi
  LSTATUS v19; // eax
  LSTATUS v20; // eax
  signed int v21; // edi
  DWORD j; // esi
  LSTATUS v23; // eax
  LONG v24; // eax
  _FILETIME v25; // rcx
  LONG v26; // eax
  _FILETIME v27; // rcx
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME v32; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  FILETIME FileTime1; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR v35[3]; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID lpSubKey; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h]
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF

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
      *(_QWORD *)&lpSubKey.Data1 = 0LL;
      ftLastWriteTime = 0LL;
      *(_QWORD *)lpSubKey.Data4 = 0LL;
      v37 = 0LL;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             &lpSubKey,
             (size_t *)L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             v7);
      if ( v8 >= 0 )
      {
        v9 = RegOpenKeyExW(HKEY_CURRENT_USER, *(LPCWSTR *)&lpSubKey.Data1, 0, 0x20019u, &hKey);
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
            v13 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, &v32);
            v11 = v13;
            if ( v13 > 0 )
              v11 = (unsigned __int16)v13 | 0x80070000;
            if ( v11 >= 0 )
            {
              v14 = CompareFileTime(&v32, &ftLastWriteTime);
              v15 = ftLastWriteTime;
              if ( v14 > 0 )
                v15 = v32;
              ftLastWriteTime = v15;
            }
          }
          v8 = 0;
          if ( v11 != -2147024637 )
            v8 = v11;
          if ( v8 >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v16 = CompareFileTime(&SystemTimeAsFileTime, &ftLastWriteTime);
            v17 = ftLastWriteTime;
            if ( v16 < 0 )
              v17 = SystemTimeAsFileTime;
            ftLastWriteTime = v17;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      if ( v8 >= 0 )
        *a3 = CompareFileTime(&ftLastWriteTime, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && UAGetLoggerIDByContractID(*(const unsigned __int16 **)(a1 + 72), &lpSubKey) >= 0 )
    {
      CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v32);
      if ( StringFromCLSID(&lpSubKey, (LPOLESTR *)&v32) >= 0 )
      {
        memset(v35, 0, sizeof(v35));
        ftLastWriteTime = 0LL;
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v35,
                (size_t *)L"%s\\%s",
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                v32);
        if ( v18 >= 0 )
        {
          v19 = RegOpenKeyExW(HKEY_CURRENT_USER, v35[0], 0, 0x20019u, &hKey);
          v18 = v19;
          if ( v19 > 0 )
            v18 = (unsigned __int16)v19 | 0x80070000;
          if ( v18 < 0 )
          {
            if ( v18 == -2147024894 )
            {
              GetSystemTimeAsFileTime(&ftLastWriteTime);
              v18 = 0;
            }
          }
          else
          {
            v20 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
            v21 = v20;
            if ( v20 > 0 )
              v21 = (unsigned __int16)v20 | 0x80070000;
            for ( j = 0; v21 >= 0; ++j )
            {
              cchName = 260;
              v23 = RegEnumKeyExW(hKey, j, Name, &cchName, 0LL, 0LL, 0LL, &SystemTimeAsFileTime);
              v21 = v23;
              if ( v23 > 0 )
                v21 = (unsigned __int16)v23 | 0x80070000;
              if ( v21 >= 0 )
              {
                v24 = CompareFileTime(&SystemTimeAsFileTime, &ftLastWriteTime);
                v25 = ftLastWriteTime;
                if ( v24 > 0 )
                  v25 = SystemTimeAsFileTime;
                ftLastWriteTime = v25;
              }
            }
            v18 = 0;
            if ( v21 != -2147024637 )
              v18 = v21;
            if ( v18 >= 0 )
            {
              GetSystemTimeAsFileTime(&FileTime1);
              v26 = CompareFileTime(&FileTime1, &ftLastWriteTime);
              v27 = ftLastWriteTime;
              if ( v26 < 0 )
                v27 = FileTime1;
              ftLastWriteTime = v27;
            }
            RegCloseKey(hKey);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
        if ( v18 >= 0 )
        {
          LOBYTE(v3) = CompareFileTime(&ftLastWriteTime, (const FILETIME *)(a1 + 112)) != 0;
          *a3 = v3;
        }
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v32);
    }
  }
  return 0LL;
}
