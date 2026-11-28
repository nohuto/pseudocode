/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180485EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180175B68 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180486F60 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x18048747C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(CExtensionList *this, ExtensionListStalenessFlags flags, int *pfIsStale)
{
  int v3; // edi
  char v5; // r12
  wchar_t *pszStringData; // r9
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
  _FILETIME ftExtensionStateWrite; // [rsp+60h] [rbp-A0h] BYREF
  CCoTaskMemPtr<unsigned short> spszLoggerId; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME ftExtensionUsageWrite; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v23; // [rsp+80h] [rbp-80h] BYREF
  _GUID guidLoggerId; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  *pfIsStale = 0;
  v5 = flags;
  if ( (flags & 1) == 0 )
    goto LABEL_5;
  if ( CExtensionList::_GetLastExtensionCatalogWriteTime(this, &ftExtensionUsageWrite) >= 0 )
    *pfIsStale = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionCatalogLastWrite) != 0;
  if ( !*pfIsStale )
  {
LABEL_5:
    if ( (v5 & 2) != 0 )
    {
      pszStringData = this->_spszContractId._pszStringData;
      ftExtensionStateWrite = 0LL;
      memset(&v23, 0, sizeof(v23));
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             &v23,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             pszStringData);
      if ( v8 >= 0 )
      {
        v9 = RegOpenKeyExW(HKEY_CURRENT_USER, v23._pszStringData, 0, 0x20019u, (PHKEY)&spszLoggerId);
        v8 = v9;
        if ( v9 > 0 )
          v8 = (unsigned __int16)v9 | 0x80070000;
        if ( v8 < 0 )
        {
          if ( v8 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftExtensionStateWrite);
            v8 = 0;
          }
        }
        else
        {
          v10 = RegQueryInfoKeyW(
                  (HKEY)spszLoggerId._obj,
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
                  &ftExtensionStateWrite);
          v11 = v10;
          if ( v10 > 0 )
            v11 = (unsigned __int16)v10 | 0x80070000;
          for ( i = 0; v11 >= 0; ++i )
          {
            cchName = 260;
            v13 = RegEnumKeyExW((HKEY)spszLoggerId._obj, i, Name, &cchName, 0LL, 0LL, 0LL, (PFILETIME)&guidLoggerId);
            v11 = v13;
            if ( v13 > 0 )
              v11 = (unsigned __int16)v13 | 0x80070000;
            if ( v11 >= 0 )
            {
              v14 = CompareFileTime((const FILETIME *)&guidLoggerId, &ftExtensionStateWrite);
              v15 = ftExtensionStateWrite;
              if ( v14 > 0 )
                v15 = *(_FILETIME *)&guidLoggerId.Data1;
              ftExtensionStateWrite = v15;
            }
          }
          v8 = 0;
          if ( v11 != -2147024637 )
            v8 = v11;
          if ( v8 >= 0 )
          {
            GetSystemTimeAsFileTime(&ftExtensionUsageWrite);
            v16 = CompareFileTime(&ftExtensionUsageWrite, &ftExtensionStateWrite);
            v17 = ftExtensionStateWrite;
            if ( v16 < 0 )
              v17 = ftExtensionUsageWrite;
            ftExtensionStateWrite = v17;
          }
          RegCloseKey((HKEY)spszLoggerId._obj);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      if ( v8 >= 0 )
        *pfIsStale = CompareFileTime(&ftExtensionStateWrite, &this->_ftExtensionStateLastWrite) != 0;
    }
    if ( !*pfIsStale
      && (v5 & 4) != 0
      && (int)UAGetLoggerIDByContractID(this->_spszContractId._pszStringData, &guidLoggerId) >= 0 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszLoggerId);
      if ( StringFromCLSID(&guidLoggerId, &spszLoggerId._obj) >= 0
        && _GetRegKeyLastWriteTime(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
             spszLoggerId._obj,
             RLWO_DEFAULT,
             &ftExtensionUsageWrite) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&ftExtensionUsageWrite, &this->_ftExtensionUsageLastWrite) != 0;
        *pfIsStale = v3;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszLoggerId);
    }
  }
  return 0LL;
}
