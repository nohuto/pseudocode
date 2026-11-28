/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801ED908
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801ECF30 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180073F90 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801EB3D0 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801EDD1C (-GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_S.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct ICbsSession *a2)
{
  int LocalTimeString; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *v8; // rcx
  void *v9; // rdi
  signed int LastError; // eax
  unsigned __int16 **v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  FILETIME FileTime; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME LocalFileTime; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v22[4]; // [rsp+78h] [rbp-88h] BYREF
  wchar_t *String; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v25[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+98h] [rbp-68h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  struct _SYSTEMTIME v30; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  _SYSTEMTIME SystemTime; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v13 = 0LL;
  v17 = 0LL;
  memset_0(v31, 0, 0x58uLL);
  LODWORD(v12) = 0;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v14 = 0;
  v26 = 0LL;
  v18 = 0;
  v19 = 0;
  v24 = 0LL;
  String = 0LL;
  pv = 0LL;
  *(_QWORD *)v16 = 0LL;
  *(_QWORD *)v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  LocalTimeString = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                      a2,
                      &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                      &v13);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1427LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)LocalTimeString);
    goto LABEL_36;
  }
  v7 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 176LL))(v7, 0LL, &v17);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1428LL;
    goto LABEL_30;
  }
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v24);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1429LL;
    goto LABEL_30;
  }
  (*(void (__fastcall **)(__int64, int *, _BYTE *, int *, unsigned __int16 ***))(*(_QWORD *)v13 + 72LL))(
    v13,
    &v19,
    v25,
    &v18,
    &v12);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v17 + 24LL))(
           v17,
           1LL,
           &v26,
           &v14)
      || !v14 )
    {
      v5 = 0;
      goto LABEL_36;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v13 + 96LL))(v13, 15LL, &String);
    *(_QWORD *)&SystemTime.wMonth = 0LL;
    *(_DWORD *)&SystemTime.wMinute = 0;
    SystemTime.wMilliseconds = 0;
    FileTime = 0LL;
    SystemTime.wYear = 0;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    v30 = SystemTime;
    LocalTimeString = SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::GetLocalTimeString(
                        v8,
                        &v30,
                        (unsigned __int16 **)&pv);
    v5 = LocalTimeString;
    if ( LocalTimeString < 0 )
    {
      v6 = 1455LL;
      goto LABEL_30;
    }
    v9 = pv;
    if ( (_DWORD)v12 )
    {
      if ( HIDWORD(v27) == 7 )
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (const WCHAR *)L"SystemSettings_Optional_Features_FailedInstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1479LL;
          goto LABEL_30;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (const WCHAR *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v22,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1483LL;
          goto LABEL_30;
        }
      }
      else
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (const WCHAR *)L"SystemSettings_Optional_Features_FailedUninstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1489LL;
          goto LABEL_30;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (const WCHAR *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v22,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1493LL;
          goto LABEL_30;
        }
      }
    }
    else if ( HIDWORD(v27) == 7 )
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (const WCHAR *)L"SystemSettings_Optional_Features_SucceededInstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1463LL;
        goto LABEL_30;
      }
    }
    else
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (const WCHAR *)L"SystemSettings_Optional_Features_SucceededUninstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1469LL;
        goto LABEL_30;
      }
    }
    if ( v9 )
      CoTaskMemFree(v9);
    v33 = *(_QWORD *)v16;
    v32 = v28;
    v35 = v24;
    v34 = *(_QWORD *)v22;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v31);
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
