/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801EE1A4
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1801EBB00 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1801EEAC0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18006DDDC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801E8680 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, HKEY *a2)
{
  __int64 v2; // r9
  int v5; // esi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  signed int v8; // ebx
  DWORD i; // edi
  LSTATUS v10; // eax
  LONG v11; // eax
  _FILETIME v12; // rcx
  LONG v13; // eax
  _FILETIME v14; // rcx
  __int64 v15; // r8
  int v16; // edi
  LSTATUS v17; // eax
  LSTATUS InfoKeyW; // eax
  signed int v19; // ebx
  DWORD j; // edi
  LSTATUS v21; // eax
  LONG v22; // eax
  HKEY v23; // rcx
  LONG v24; // eax
  HKEY v25; // rcx
  bool v26; // cc
  HKEY v27; // rax
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME FileTime1; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpSubKey; // [rsp+88h] [rbp-78h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  _FILETIME v37; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v38[3]; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 9);
  ftLastWriteTime = 0LL;
  lpSubKey = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         &lpSubKey,
         (size_t *)L"%s\\%s",
         L"Extensions\\ContractId",
         v2);
  if ( v5 >= 0 )
  {
    v6 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024894 )
      {
        GetSystemTimeAsFileTime(&ftLastWriteTime);
        v5 = 0;
      }
    }
    else
    {
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
      for ( i = 0; v8 >= 0; ++i )
      {
        cchName = 260;
        v10 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, &FileTime1);
        v8 = v10;
        if ( v10 > 0 )
          v8 = (unsigned __int16)v10 | 0x80070000;
        if ( v8 >= 0 )
        {
          v11 = CompareFileTime(&FileTime1, &ftLastWriteTime);
          v12 = ftLastWriteTime;
          if ( v11 > 0 )
            v12 = FileTime1;
          ftLastWriteTime = v12;
        }
      }
      v5 = 0;
      if ( v8 != -2147024637 )
        v5 = v8;
      if ( v5 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v13 = CompareFileTime(&SystemTimeAsFileTime, &ftLastWriteTime);
        v14 = ftLastWriteTime;
        if ( v13 < 0 )
          v14 = SystemTimeAsFileTime;
        ftLastWriteTime = v14;
      }
      RegCloseKey(hKey);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
  if ( v5 >= 0 )
  {
    v15 = *((_QWORD *)this + 9);
    memset(v38, 0, sizeof(v38));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v38,
                (size_t *)L"%s\\%s",
                v15,
                L"PackageId\\DefaultBrowser_NOPUBLISHERID\\ActivatableClassId") < 0 )
      goto LABEL_51;
    lpSubKey = 0LL;
    hKey = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &lpSubKey,
            (size_t *)L"%s\\%s",
            L"Extensions\\ContractId",
            v38[0]);
    if ( v16 >= 0 )
    {
      v17 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, (PHKEY)&FileTime1);
      v16 = v17;
      if ( v17 > 0 )
        v16 = (unsigned __int16)v17 | 0x80070000;
      if ( v16 < 0 )
      {
        if ( v16 == -2147024894 )
        {
          GetSystemTimeAsFileTime((LPFILETIME)&hKey);
          v16 = 0;
        }
      }
      else
      {
        InfoKeyW = RegQueryInfoKeyW(
                     *(HKEY *)&FileTime1,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     (PFILETIME)&hKey);
        v19 = InfoKeyW;
        if ( InfoKeyW > 0 )
          v19 = (unsigned __int16)InfoKeyW | 0x80070000;
        for ( j = 0; v19 >= 0; ++j )
        {
          cchName = 260;
          v21 = RegEnumKeyExW(*(HKEY *)&FileTime1, j, Name, &cchName, 0LL, 0LL, 0LL, &SystemTimeAsFileTime);
          v19 = v21;
          if ( v21 > 0 )
            v19 = (unsigned __int16)v21 | 0x80070000;
          if ( v19 >= 0 )
          {
            v22 = CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)&hKey);
            v23 = hKey;
            if ( v22 > 0 )
              v23 = (HKEY)SystemTimeAsFileTime;
            hKey = v23;
          }
        }
        v16 = 0;
        if ( v19 != -2147024637 )
          v16 = v19;
        if ( v16 >= 0 )
        {
          GetSystemTimeAsFileTime(&v37);
          v24 = CompareFileTime(&v37, (const FILETIME *)&hKey);
          v25 = hKey;
          if ( v24 < 0 )
            v25 = (HKEY)v37;
          hKey = v25;
        }
        RegCloseKey(*(HKEY *)&FileTime1);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    if ( v16 < 0 || (v26 = CompareFileTime((const FILETIME *)&hKey, &ftLastWriteTime) <= 0, v27 = hKey, v26) )
LABEL_51:
      v27 = (HKEY)ftLastWriteTime;
    *a2 = v27;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v38);
  }
  return (unsigned int)v5;
}
