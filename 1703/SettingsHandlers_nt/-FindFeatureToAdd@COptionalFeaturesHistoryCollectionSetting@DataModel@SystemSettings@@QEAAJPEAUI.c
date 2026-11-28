/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801D0E24
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D0610 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180088508 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801CF360 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801D1224 (-GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_S.c)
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
  unsigned __int16 v20[4]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *String; // [rsp+70h] [rbp-90h] BYREF
  FILETIME FileTime; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME LocalFileTime; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v25[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v26[12]; // [rsp+98h] [rbp-68h] BYREF
  int v27; // [rsp+A4h] [rbp-5Ch]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  struct _SYSTEMTIME v29; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v30[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  _SYSTEMTIME SystemTime; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v13 = 0LL;
  v17 = 0LL;
  memset_0(v30, 0, 0x58uLL);
  LODWORD(v12) = 0;
  v14 = 0;
  memset_0(v26, 0, 0x20uLL);
  v18 = 0;
  v19 = 0;
  v24 = 0LL;
  String = 0LL;
  pv = 0LL;
  *(_QWORD *)v16 = 0LL;
  *(_QWORD *)v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  LocalTimeString = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                      a2,
                      &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                      &v13);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1440LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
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
    v6 = 1441LL;
    goto LABEL_30;
  }
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v24);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1442LL;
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
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, int *))(*(_QWORD *)v17 + 24LL))(v17, 1LL, v26, &v14)
      || !v14 )
    {
      v5 = 0;
      goto LABEL_36;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v13 + 96LL))(v13, 15LL, &String);
    FileTime = 0LL;
    *(_QWORD *)&SystemTime.wYear = 0LL;
    *(_QWORD *)&SystemTime.wHour = 0LL;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    v29 = SystemTime;
    LocalTimeString = SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::GetLocalTimeString(
                        v8,
                        &v29,
                        (unsigned __int16 **)&pv);
    v5 = LocalTimeString;
    if ( LocalTimeString < 0 )
    {
      v6 = 1468LL;
      goto LABEL_30;
    }
    v9 = pv;
    if ( (_DWORD)v12 )
    {
      if ( v27 == 7 )
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedInstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1492LL;
          goto LABEL_30;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v20,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1496LL;
          goto LABEL_30;
        }
      }
      else
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedUninstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1502LL;
          goto LABEL_30;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v20,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1506LL;
          goto LABEL_30;
        }
      }
    }
    else if ( v27 == 7 )
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededInstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1476LL;
        goto LABEL_30;
      }
    }
    else
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededUninstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1482LL;
        goto LABEL_30;
      }
    }
    if ( v9 )
      CoTaskMemFree(v9);
    v32 = *(_QWORD *)v16;
    v31 = v28;
    v34 = v24;
    v33 = *(_QWORD *)v20;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v30);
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
