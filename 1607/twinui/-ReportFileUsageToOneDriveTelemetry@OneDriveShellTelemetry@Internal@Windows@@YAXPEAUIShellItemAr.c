/*
 * XREFs of ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1804A4BF4
 * Callers:
 *     ?_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z @ 0x1804A5370 (-_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802D11F0 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1802D1664 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802D1664.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803949BC (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1803EF9AC (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1804863C0 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1804A4568 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$QueueTask@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_091c209d8816eaf0003c18bb19c83586_@@@Z @ 0x1804A4660 (--$QueueTask@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x1804A471C (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_2_--FILE_USAGE.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1804A4B5C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@@0@Z @ 0x1804A516C (-_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18058FE40 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
        struct IShellItemArray *a1,
        int a2,
        __int64 a3,
        WCHAR *a4,
        __int64 a5)
{
  int v7; // edi
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rdx
  const struct _FILETIME *v10; // r8
  int v11; // eax
  LARGE_INTEGER v12; // rcx
  const struct _FILETIME *v13; // r8
  const struct _FILETIME *v14; // r8
  WCHAR *v15; // rcx
  unsigned int *v16; // r8
  LPWSTR FileNameW; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  unsigned __int16 **v20; // rdx
  unsigned __int16 *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // [rsp+28h] [rbp-E0h] BYREF
  struct IShellItem *v25; // [rsp+30h] [rbp-D8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER v27; // [rsp+40h] [rbp-C8h] BYREF
  PROPERTYKEY v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+68h] [rbp-A0h] BYREF
  int v30; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  LARGE_INTEGER v32; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v33; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-78h]
  char v36; // [rsp+98h] [rbp-70h]
  unsigned int v37; // [rsp+A0h] [rbp-68h]
  unsigned int v38; // [rsp+A4h] [rbp-64h]
  __int64 v39; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-58h]
  __int64 v41; // [rsp+B8h] [rbp-50h]
  char v42; // [rsp+C0h] [rbp-48h]
  __int64 v43; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-38h]
  __int64 v45; // [rsp+D8h] [rbp-30h]
  char v46; // [rsp+E0h] [rbp-28h]
  _DWORD v47[4]; // [rsp+E8h] [rbp-20h] BYREF
  LARGE_INTEGER v48; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v49; // [rsp+100h] [rbp-8h]
  __int64 v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  char v52; // [rsp+118h] [rbp+10h]
  unsigned int v53; // [rsp+120h] [rbp+18h]
  unsigned int v54; // [rsp+124h] [rbp+1Ch]
  __int64 v55; // [rsp+128h] [rbp+20h]
  __int64 v56; // [rsp+130h] [rbp+28h]
  __int64 v57; // [rsp+138h] [rbp+30h]
  char v58; // [rsp+140h] [rbp+38h]
  __int64 v59; // [rsp+148h] [rbp+40h]
  __int64 v60; // [rsp+150h] [rbp+48h]
  __int64 v61; // [rsp+158h] [rbp+50h]
  char v62; // [rsp+160h] [rbp+58h]
  __int64 v63; // [rsp+168h] [rbp+60h]
  WCHAR pszPath[264]; // [rsp+178h] [rbp+70h] BYREF

  v63 = -2LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v29 = a2;
  v30 = 0;
  v25 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
         &v24) < 0 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a1->lpVtbl->GetCount)(a1, &v30);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 24LL))(v24, &v30);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
    if ( (int)IShellItemArray_GetItemAt(a1, v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v25) >= 0
      && IsItemUnderStorageProvider(v25, v9) )
    {
      LODWORD(v31) = 0;
      if ( (unsigned int)IShellItem_IsFolder(v25) )
      {
        LODWORD(v31) = v31 | 2;
      }
      else if ( IShellItem_IsFilePlaceholder(v25) )
      {
        LODWORD(v31) = v31 | 1;
      }
      v24 = 0LL;
      v32.QuadPart = -1LL;
      v37 = -1;
      v38 = -1;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v24, v25, 8u) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (v31 & 2) != 0 )
        {
          v28 = PKEY_DateCreated;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v24, (__int128 *)&v28, &v27) >= 0 )
            v37 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v27,
                    &SystemTimeAsFileTime,
                    v10);
        }
        else
        {
          v28 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v34 = -1LL;
          v35 = -1LL;
          CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v24, (__int128 *)&v28, &v33);
          v28 = PKEY_Size;
          v11 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v24, (__int128 *)&v28, &v32);
          v12 = v32;
          if ( v11 < 0 )
            v12.QuadPart = -1LL;
          v32 = v12;
          v28 = PKEY_DateModified;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v24, (__int128 *)&v28, &v27) >= 0 )
            v37 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v27,
                    &SystemTimeAsFileTime,
                    v13);
          v28 = PKEY_DateAccessed;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v24, (__int128 *)&v28, &v27) >= 0 )
            v38 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v27,
                    &SystemTimeAsFileTime,
                    v14);
        }
      }
      if ( a4 )
      {
        v15 = a4;
      }
      else
      {
        memset_0(pszPath, 0, 0x208uLL);
        SystemTimeAsFileTime.dwLowDateTime = 260;
        CallerIdentity::GetCallerProcessImageName(pszPath, (PDWORD)&SystemTimeAsFileTime, v16);
        v15 = pszPath;
      }
      FileNameW = PathFindFileNameW(v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v39,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL,
        v18);
      if ( a5 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v43,
          a5,
          0xFFFFFFFFFFFFFFFFuLL,
          v19);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
        v44 = -1LL;
        v45 = -1LL;
        CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v43, v20);
      }
      v47[0] = v29;
      v47[1] = v30;
      v47[2] = v31;
      v48 = v32;
      v50 = v34;
      v51 = v35;
      v21 = v33;
      v33 = 0LL;
      v35 = 0LL;
      v34 = 0LL;
      v49 = v21;
      v52 = 0;
      v36 = 1;
      v53 = v37;
      v54 = v38;
      v56 = v40;
      v57 = v41;
      v22 = v39;
      v39 = 0LL;
      v41 = 0LL;
      v40 = 0LL;
      v55 = v22;
      v58 = 0;
      v42 = 1;
      v60 = v44;
      v61 = v45;
      v23 = v43;
      v43 = 0LL;
      v45 = 0LL;
      v44 = 0LL;
      v59 = v23;
      v62 = 0;
      v46 = 1;
      Windows::Internal::ComTaskPool::QueueTask<_lambda_091c209d8816eaf0003c18bb19c83586_>();
      Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)v47);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v24);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
  Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)&v29);
}
