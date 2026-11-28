/*
 * XREFs of ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804083FC
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x180407C90 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180052C2C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180176E5C (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180282560 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180282560.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1802DD918 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x180406908 (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$QueueTask@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_091c209d8816eaf0003c18bb19c83586_@@@Z @ 0x180407138 (--$QueueTask@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x180407514 (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_2_--FILE_USAGE.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180408220 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@@0@Z @ 0x1804089D0 (-_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18052D274 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18052D2F8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
        struct IShellItemArray *a1,
        int a2,
        char a3)
{
  const unsigned __int16 *v5; // rdx
  bool v6; // zf
  const struct _FILETIME *v7; // r8
  int v8; // eax
  LARGE_INTEGER v9; // rcx
  const struct _FILETIME *v10; // r8
  const struct _FILETIME *v11; // r8
  unsigned int *v12; // r8
  LPWSTR FileNameW; // rax
  unsigned __int16 **v14; // rdx
  __int64 v15; // rcx
  LARGE_INTEGER v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  PROPERTYKEY v17; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[4]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER v19; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+80h] [rbp-80h]
  unsigned int v24; // [rsp+88h] [rbp-78h]
  unsigned int v25; // [rsp+8Ch] [rbp-74h]
  LPVOID v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  char v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  char v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h] BYREF
  struct IShellItem *v35; // [rsp+D8h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+E0h] [rbp-20h] BYREF
  int v37; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v38; // [rsp+F4h] [rbp-Ch] BYREF
  int v39; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER v40; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v41; // [rsp+108h] [rbp+8h] BYREF
  __int64 v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char v44; // [rsp+120h] [rbp+20h]
  unsigned int v45; // [rsp+128h] [rbp+28h]
  unsigned int v46; // [rsp+12Ch] [rbp+2Ch]
  LPVOID v47; // [rsp+130h] [rbp+30h] BYREF
  __int64 v48; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h]
  char v50; // [rsp+148h] [rbp+48h]
  __int64 v51; // [rsp+150h] [rbp+50h] BYREF
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 v53; // [rsp+160h] [rbp+60h]
  char v54; // [rsp+168h] [rbp+68h]
  WCHAR pszPath[264]; // [rsp+170h] [rbp+70h] BYREF

  v37 = a2;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0;
  v38 = 0;
  v35 = 0LL;
  if ( (int)IShellItemArray_GetEstimatedCount(a1, &v38) >= 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    if ( (int)IShellItemArray_GetItemAt(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v35) >= 0
      && IsItemUnderStorageProvider(v35, v5) )
    {
      v39 = 0;
      if ( (unsigned int)IShellItem_IsFolder(v35) )
      {
        v39 |= 2u;
      }
      else
      {
        if ( (a3 & 1) != 0 )
          v6 = !IShellItem_IsFilePlaceholder(v35);
        else
          v6 = (a3 & 2) == 0;
        if ( !v6 )
          v39 |= 1u;
      }
      v34 = 0LL;
      v45 = -1;
      v40.QuadPart = -1LL;
      v46 = -1;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v34, v35, 8u) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (v39 & 2) != 0 )
        {
          v17 = PKEY_DateCreated;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v34, (__int128 *)&v17, v16) >= 0 )
            v45 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)v16,
                    &SystemTimeAsFileTime,
                    v7);
        }
        else
        {
          v17 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
          v42 = -1LL;
          v43 = -1LL;
          CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v34, (__int128 *)&v17, &v41);
          v17 = PKEY_Size;
          v8 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v34, (__int128 *)&v17, &v40);
          v9 = v40;
          if ( v8 < 0 )
            v9.QuadPart = -1LL;
          v17 = PKEY_DateModified;
          v40 = v9;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v34, (__int128 *)&v17, v16) >= 0 )
            v45 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)v16,
                    &SystemTimeAsFileTime,
                    v10);
          v17 = PKEY_DateAccessed;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v34, (__int128 *)&v17, v16) >= 0 )
            v46 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)v16,
                    &SystemTimeAsFileTime,
                    v11);
        }
      }
      memset_0(pszPath, 0, 0x208uLL);
      SystemTimeAsFileTime.dwLowDateTime = 260;
      CallerIdentity::GetCallerProcessImageName(pszPath, (PDWORD)&SystemTimeAsFileTime, v12);
      FileNameW = PathFindFileNameW(pszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        &v47,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
      v52 = -1LL;
      v53 = -1LL;
      CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v51, v14);
      v18[0] = v37;
      v18[1] = v38;
      v18[2] = v39;
      v19 = v40;
      v21 = v42;
      v22 = v43;
      v20 = v41;
      v24 = v45;
      v25 = v46;
      v27 = v48;
      v28 = v49;
      v26 = v47;
      v31 = v52;
      v32 = v53;
      v30 = v51;
      v41 = 0LL;
      v43 = 0LL;
      v42 = 0LL;
      v23 = 0;
      v44 = 1;
      v47 = 0LL;
      v49 = 0LL;
      v48 = 0LL;
      v29 = 0;
      v50 = 1;
      v51 = 0LL;
      v53 = 0LL;
      v52 = 0LL;
      v33 = 0;
      v54 = 1;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_091c209d8816eaf0003c18bb19c83586_>(v15, (__int64)v18);
      Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)v18);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v34);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
  Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)&v37);
}
