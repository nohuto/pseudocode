/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1804BC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180187768 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18019DB48 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1804BD9C0 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(CExtensionList *this, ExtensionListStalenessFlags flags, int *pfIsStale)
{
  int v3; // ebx
  char v5; // r15
  wchar_t *pszStringData; // r9
  int v8; // edi
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  signed int v11; // esi
  DWORD i; // edi
  LSTATUS v13; // eax
  LONG v14; // eax
  wchar_t *obj; // rcx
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
  _FILETIME ftExtensionUsageWrite; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  CCoTaskMemPtr<unsigned short> spszLoggerId; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  _FILETIME ftExtensionCatalogWrite; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v35; // [rsp+90h] [rbp-70h] BYREF
  _GUID guidLoggerId; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h]
  WCHAR Name[264]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = 0;
  *pfIsStale = 0;
  v5 = flags;
  if ( (flags & 1) == 0 )
    goto LABEL_5;
  if ( CExtensionList::_GetLastExtensionCatalogWriteTime(this, &ftExtensionCatalogWrite) >= 0 )
    *pfIsStale = CompareFileTime(&ftExtensionCatalogWrite, &this->_ftExtensionCatalogLastWrite) != 0;
  if ( !*pfIsStale )
  {
LABEL_5:
    if ( (v5 & 2) != 0 )
    {
      pszStringData = this->_spszContractId._pszStringData;
      *(_QWORD *)&guidLoggerId.Data1 = 0LL;
      ftExtensionUsageWrite = 0LL;
      *(_QWORD *)guidLoggerId.Data4 = 0LL;
      v37 = 0LL;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&guidLoggerId,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             pszStringData);
      if ( v8 >= 0 )
      {
        v9 = RegOpenKeyExW(HKEY_CURRENT_USER, *(LPCWSTR *)&guidLoggerId.Data1, 0, 0x20019u, &hKey);
        v8 = v9;
        if ( v9 > 0 )
          v8 = (unsigned __int16)v9 | 0x80070000;
        if ( v8 < 0 )
        {
          if ( v8 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftExtensionUsageWrite);
            v8 = 0;
          }
        }
        else
        {
          v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftExtensionUsageWrite);
          v11 = v10;
          if ( v10 > 0 )
            v11 = (unsigned __int16)v10 | 0x80070000;
          for ( i = 0; v11 >= 0; ++i )
          {
            cchName = 260;
            v13 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, (PFILETIME)&spszLoggerId);
            v11 = v13;
            if ( v13 > 0 )
              v11 = (unsigned __int16)v13 | 0x80070000;
            if ( v11 >= 0 )
            {
              v14 = CompareFileTime((const FILETIME *)&spszLoggerId, &ftExtensionUsageWrite);
              obj = (wchar_t *)ftExtensionUsageWrite;
              if ( v14 > 0 )
                obj = spszLoggerId._obj;
              ftExtensionUsageWrite = (_FILETIME)obj;
            }
          }
          v8 = 0;
          if ( v11 != -2147024637 )
            v8 = v11;
          if ( v8 >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            v16 = CompareFileTime(&SystemTimeAsFileTime, &ftExtensionUsageWrite);
            v17 = ftExtensionUsageWrite;
            if ( v16 < 0 )
              v17 = SystemTimeAsFileTime;
            ftExtensionUsageWrite = v17;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&guidLoggerId);
      if ( v8 >= 0 )
        *pfIsStale = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionStateLastWrite) != 0;
    }
    if ( !*pfIsStale
      && (v5 & 4) != 0
      && (int)UAGetLoggerIDByContractID(this->_spszContractId._pszStringData, &guidLoggerId) >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszLoggerId);
      if ( StringFromCLSID(&guidLoggerId, &spszLoggerId._obj) >= 0 )
      {
        memset(&v35, 0, sizeof(v35));
        ftExtensionUsageWrite = 0LL;
        v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                &v35,
                L"%s\\%s",
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                spszLoggerId._obj);
        if ( v18 >= 0 )
        {
          v19 = RegOpenKeyExW(HKEY_CURRENT_USER, v35._pszStringData, 0, 0x20019u, &hKey);
          v18 = v19;
          if ( v19 > 0 )
            v18 = (unsigned __int16)v19 | 0x80070000;
          if ( v18 < 0 )
          {
            if ( v18 == -2147024894 )
            {
              GetSystemTimeAsFileTime(&ftExtensionUsageWrite);
              v18 = 0;
            }
          }
          else
          {
            v20 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftExtensionUsageWrite);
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
                v24 = CompareFileTime(&SystemTimeAsFileTime, &ftExtensionUsageWrite);
                v25 = ftExtensionUsageWrite;
                if ( v24 > 0 )
                  v25 = SystemTimeAsFileTime;
                ftExtensionUsageWrite = v25;
              }
            }
            v18 = 0;
            if ( v21 != -2147024637 )
              v18 = v21;
            if ( v18 >= 0 )
            {
              GetSystemTimeAsFileTime(&ftExtensionCatalogWrite);
              v26 = CompareFileTime(&ftExtensionCatalogWrite, &ftExtensionUsageWrite);
              v27 = ftExtensionUsageWrite;
              if ( v26 < 0 )
                v27 = ftExtensionCatalogWrite;
              ftExtensionUsageWrite = v27;
            }
            RegCloseKey(hKey);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v35);
        if ( v18 >= 0 )
        {
          LOBYTE(v3) = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionUsageLastWrite) != 0;
          *pfIsStale = v3;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszLoggerId);
    }
  }
  return 0LL;
}
