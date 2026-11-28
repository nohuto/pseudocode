/*
 * XREFs of ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180231D38
 * Callers:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18022B9CC (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180074208 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x180082C78 (--$-0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801A4020 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802297FC (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18022A958 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18022B3A0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAD4 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BB9C (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITileInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18022FA18 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UITileInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1802301B0 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180231428 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180233474 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CExtensionList::_Initialize(HKEY *this, char *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // r15
  __int64 result; // rax
  HKEY v7; // r9
  _FILETIME *v8; // rsi
  int Instance; // ebx
  LSTATUS v10; // eax
  LSTATUS InfoKeyW; // eax
  signed int v12; // edi
  DWORD i; // ebx
  LSTATUS v14; // eax
  _FILETIME v15; // rbx
  WCHAR *v16; // rsi
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  __int64 *v19; // rbx
  void *v20; // r8
  int v21; // eax
  _FILETIME *v22; // rcx
  int v23; // ebx
  const unsigned __int16 *v24; // rcx
  struct _GUID *v25; // r8
  unsigned __int64 j; // r14
  const struct _GUID *v27; // r8
  void *v28; // r8
  __int64 v29; // rdx
  _FILETIME *v30; // rcx
  __int64 *v31; // r14
  char v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName[2]; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+80h] [rbp-80h] BYREF
  HANDLE MutexW; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR lpSubKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  HSTRING string; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Name[264]; // [rsp+D0h] [rbp-30h] BYREF

  v3 = this + 4;
  CTSimpleArray<Microsoft::WRL::ComPtr<ITileInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITileInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITileInfo>>>::RemoveAll((__int64)(this + 4));
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(this + 9),
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)this, this + 12);
    if ( (int)result >= 0 )
    {
      v7 = this[9];
      v8 = (_FILETIME *)(this + 13);
      this[13] = 0LL;
      lpSubKey = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                   &lpSubKey,
                   (size_t *)L"%s\\%s",
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                   v7);
      if ( Instance >= 0 )
      {
        v10 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
        Instance = v10;
        if ( v10 > 0 )
          Instance = (unsigned __int16)v10 | 0x80070000;
        if ( Instance >= 0 )
        {
          InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, (PFILETIME)this + 13);
          v12 = InfoKeyW;
          if ( InfoKeyW > 0 )
            v12 = (unsigned __int16)InfoKeyW | 0x80070000;
          for ( i = 0; v12 >= 0; ++i )
          {
            cchName[0] = 260;
            v14 = RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
            v12 = v14;
            if ( v14 > 0 )
              v12 = (unsigned __int16)v14 | 0x80070000;
            if ( v12 >= 0 && CompareFileTime(&ftLastWriteTime, (const FILETIME *)this + 13) > 0 )
              *v8 = ftLastWriteTime;
          }
          Instance = 0;
          if ( v12 != -2147024637 )
            Instance = v12;
          if ( Instance >= 0 )
          {
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            if ( CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)this + 13) < 0 )
              *v8 = SystemTimeAsFileTime;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      if ( Instance >= 0 )
      {
        CExtensionList::_RecordUsageDataLastWriteTime((CExtensionList *)this);
        ftLastWriteTime = 0LL;
        Windows::Internal::StringReference::StringReference(&string, L"Windows.Foundation.ExtensionCatalog");
        Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                     (__int64)string,
                     (__int64 *)&ftLastWriteTime);
        if ( Instance >= 0 )
        {
          v15 = ftLastWriteTime;
          *(_QWORD *)cchName = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchName);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)&lpSubKey,
            (const WCHAR *)a2);
          Instance = (*(__int64 (__fastcall **)(_FILETIME, LPCWSTR, DWORD *))(**(_QWORD **)&v15 + 48LL))(
                       v15,
                       lpSubKey,
                       cchName);
          if ( Instance >= 0 )
          {
            v16 = 0LL;
            lpSubKey = 0LL;
            v32[0] = 0;
            v17 = 0LL;
            v39 = 0LL;
            v18 = **(_QWORD **)cchName;
            v40 = 0LL;
            v41 = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, char *))(v18 + 56))(*(_QWORD *)cchName, v32) >= 0 )
            {
              do
              {
                if ( !v32[0] )
                  break;
                v19 = *(__int64 **)cchName;
                SystemTimeAsFileTime = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                if ( (*(int (__fastcall **)(__int64 *, _FILETIME *))(*v19 + 48))(v19, &SystemTimeAsFileTime) >= 0 )
                {
                  if ( v17 != v41
                    || (v21 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                &lpSubKey,
                                v17 + 1,
                                v20),
                        v17 = v39,
                        v16 = (WCHAR *)lpSubKey,
                        v21 >= 0) )
                  {
                    v39 = ++v17;
                    v22 = (_FILETIME *)&v16[4 * v17 - 4];
                    if ( v22 )
                    {
                      *v22 = SystemTimeAsFileTime;
                      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
                    }
                  }
                }
                v23 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)cchName + 64LL))(*(_QWORD *)cchName, v32);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
              }
              while ( v23 >= 0 );
            }
            hKey = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)&lpSubKey,
              (const WCHAR *)a2);
            Instance = CExtensionStateManager::CreateInstance(
                         v24,
                         (HSTRING)lpSubKey,
                         v25,
                         (CExtensionStateManager **)&hKey);
            if ( Instance >= 0 )
            {
              MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
              Instance = CExtensionStateLock::TryLock(&MutexW);
              if ( Instance >= 0 )
              {
                for ( j = 0LL; j < v17; ++j )
                {
                  SystemTimeAsFileTime = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                  if ( (int)CExtensionListItem::CreateInstance(
                              *(struct Windows::Foundation::IExtensionRegistration **)&v16[4 * j],
                              (struct IExtensionStateManager *)hKey,
                              v27,
                              (void **)&SystemTimeAsFileTime) >= 0 )
                  {
                    v29 = v3[1];
                    if ( v29 != v3[3]
                      || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                v3,
                                v29 + 1,
                                v28) >= 0 )
                    {
                      v30 = (_FILETIME *)(*v3 + 8 * v3[1]++);
                      if ( v30 )
                      {
                        *v30 = SystemTimeAsFileTime;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
                      }
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                }
              }
              CExtensionStateLock::~CExtensionStateLock(&MutexW);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hKey);
            if ( v16 )
            {
              if ( v17 )
              {
                v31 = (__int64 *)v16;
                do
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31++);
                  --v17;
                }
                while ( v17 );
              }
              CoTaskMemFree(v16);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchName);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ftLastWriteTime);
      }
      return (unsigned int)Instance;
    }
  }
  return result;
}
