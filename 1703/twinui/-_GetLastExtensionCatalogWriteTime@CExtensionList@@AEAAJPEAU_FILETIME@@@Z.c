/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1804BD9C0
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1804BC6E0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1804BE0EC (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, _FILETIME *pftLastWrite)
{
  wchar_t *pszStringData; // r9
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
  wchar_t *v15; // r8
  int v16; // edi
  LSTATUS v17; // eax
  LSTATUS v18; // eax
  signed int v19; // ebx
  DWORD j; // edi
  LSTATUS v21; // eax
  LONG v22; // eax
  _FILETIME v23; // rcx
  LONG v24; // eax
  _FILETIME v25; // rcx
  bool v26; // cc
  _FILETIME v27; // rax
  _FILETIME ftDefaultBrowserRegistration; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftContractRoot; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v34; // [rsp+88h] [rbp-78h] BYREF
  _FILETIME FileTime1; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszBrowserRegistrationKey; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF

  *pftLastWrite = 0LL;
  pszStringData = this->_spszContractId._pszStringData;
  ftContractRoot = 0LL;
  memset(&v34, 0, sizeof(v34));
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         &v34,
         L"%s\\%s",
         L"Extensions\\ContractId",
         pszStringData);
  if ( v5 >= 0 )
  {
    v6 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v34._pszStringData, 0, 0x20019u, (PHKEY)&ftDefaultBrowserRegistration);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024894 )
      {
        GetSystemTimeAsFileTime(&ftContractRoot);
        v5 = 0;
      }
    }
    else
    {
      v7 = RegQueryInfoKeyW(
             *(HKEY *)&ftDefaultBrowserRegistration,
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
             &ftContractRoot);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
      for ( i = 0; v8 >= 0; ++i )
      {
        cchName = 260;
        v10 = RegEnumKeyExW(*(HKEY *)&ftDefaultBrowserRegistration, i, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        v8 = v10;
        if ( v10 > 0 )
          v8 = (unsigned __int16)v10 | 0x80070000;
        if ( v8 >= 0 )
        {
          v11 = CompareFileTime(&ftLastWriteTime, &ftContractRoot);
          v12 = ftContractRoot;
          if ( v11 > 0 )
            v12 = ftLastWriteTime;
          ftContractRoot = v12;
        }
      }
      v5 = 0;
      if ( v8 != -2147024637 )
        v5 = v8;
      if ( v5 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v13 = CompareFileTime(&SystemTimeAsFileTime, &ftContractRoot);
        v14 = ftContractRoot;
        if ( v13 < 0 )
          v14 = SystemTimeAsFileTime;
        ftContractRoot = v14;
      }
      RegCloseKey(*(HKEY *)&ftDefaultBrowserRegistration);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  if ( v5 >= 0 )
  {
    v15 = this->_spszContractId._pszStringData;
    memset(&spszBrowserRegistrationKey, 0, sizeof(spszBrowserRegistrationKey));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszBrowserRegistrationKey,
                L"%s\\%s",
                v15,
                L"PackageId\\DefaultBrowser_NOPUBLISHERID\\ActivatableClassId") < 0 )
      goto LABEL_51;
    memset(&v34, 0, sizeof(v34));
    ftDefaultBrowserRegistration = 0LL;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &v34,
            L"%s\\%s",
            L"Extensions\\ContractId",
            spszBrowserRegistrationKey._pszStringData);
    if ( v16 >= 0 )
    {
      v17 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v34._pszStringData, 0, 0x20019u, (PHKEY)&ftLastWriteTime);
      v16 = v17;
      if ( v17 > 0 )
        v16 = (unsigned __int16)v17 | 0x80070000;
      if ( v16 < 0 )
      {
        if ( v16 == -2147024894 )
        {
          GetSystemTimeAsFileTime(&ftDefaultBrowserRegistration);
          v16 = 0;
        }
      }
      else
      {
        v18 = RegQueryInfoKeyW(
                *(HKEY *)&ftLastWriteTime,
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
                &ftDefaultBrowserRegistration);
        v19 = v18;
        if ( v18 > 0 )
          v19 = (unsigned __int16)v18 | 0x80070000;
        for ( j = 0; v19 >= 0; ++j )
        {
          cchName = 260;
          v21 = RegEnumKeyExW(*(HKEY *)&ftLastWriteTime, j, Name, &cchName, 0LL, 0LL, 0LL, &SystemTimeAsFileTime);
          v19 = v21;
          if ( v21 > 0 )
            v19 = (unsigned __int16)v21 | 0x80070000;
          if ( v19 >= 0 )
          {
            v22 = CompareFileTime(&SystemTimeAsFileTime, &ftDefaultBrowserRegistration);
            v23 = ftDefaultBrowserRegistration;
            if ( v22 > 0 )
              v23 = SystemTimeAsFileTime;
            ftDefaultBrowserRegistration = v23;
          }
        }
        v16 = 0;
        if ( v19 != -2147024637 )
          v16 = v19;
        if ( v16 >= 0 )
        {
          GetSystemTimeAsFileTime(&FileTime1);
          v24 = CompareFileTime(&FileTime1, &ftDefaultBrowserRegistration);
          v25 = ftDefaultBrowserRegistration;
          if ( v24 < 0 )
            v25 = FileTime1;
          ftDefaultBrowserRegistration = v25;
        }
        RegCloseKey(*(HKEY *)&ftLastWriteTime);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
    if ( v16 < 0
      || (v26 = CompareFileTime(&ftDefaultBrowserRegistration, &ftContractRoot) <= 0,
          v27 = ftDefaultBrowserRegistration,
          v26) )
    {
LABEL_51:
      v27 = ftContractRoot;
    }
    *pftLastWrite = v27;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszBrowserRegistrationKey);
  }
  return (unsigned int)v5;
}
