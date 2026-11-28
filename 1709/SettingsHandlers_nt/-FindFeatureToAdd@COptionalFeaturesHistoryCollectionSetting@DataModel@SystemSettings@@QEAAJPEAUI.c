/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801A2234
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A1830 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180087644 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A0410 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801A2668 (-GetLocalTimeString@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJU_S.c)
 */

// Hidden C++ exception states: #wind=2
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
  unsigned __int16 **v12; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v19[4]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t *String; // [rsp+78h] [rbp-90h] BYREF
  FILETIME FileTime; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME LocalFileTime; // [rsp+88h] [rbp-80h] BYREF
  __int64 v23; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v24[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[12]; // [rsp+A0h] [rbp-68h] BYREF
  int v26; // [rsp+ACh] [rbp-5Ch]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  struct _SYSTEMTIME v29; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v30[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-28h]
  __int64 v32; // [rsp+E8h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-18h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  _SYSTEMTIME SystemTime; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v28 = -2LL;
  v13 = 0LL;
  v17 = 0LL;
  memset_0(v30, 0, 0x58uLL);
  LODWORD(v12) = 0;
  LODWORD(v14) = 0;
  memset_0(v25, 0, 0x20uLL);
  v18 = 0LL;
  v23 = 0LL;
  String = 0LL;
  pv = 0LL;
  *(_QWORD *)v16 = 0LL;
  *(_QWORD *)v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  LocalTimeString = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                      a2,
                      &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                      &v13);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1468LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)LocalTimeString);
    goto LABEL_39;
  }
  v7 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 176LL))(v7, 0LL, &v17);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1469LL;
    goto LABEL_33;
  }
  LocalTimeString = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 88LL))(v13, &v23);
  v5 = LocalTimeString;
  if ( LocalTimeString < 0 )
  {
    v6 = 1470LL;
    goto LABEL_33;
  }
  (*(void (__fastcall **)(__int64, char *, _BYTE *, __int64 *, unsigned __int16 ***))(*(_QWORD *)v13 + 72LL))(
    v13,
    (char *)&v18 + 4,
    v24,
    &v18,
    &v12);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64 *))(*(_QWORD *)v17 + 24LL))(
           v17,
           1LL,
           v25,
           &v14)
      || !(_DWORD)v14 )
    {
      v5 = 0;
      goto LABEL_39;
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
      v6 = 1496LL;
      goto LABEL_33;
    }
    v9 = pv;
    if ( (_DWORD)v12 )
    {
      if ( v26 == 7 )
      {
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedInstall",
                            (STRSAFE_LPWSTR *)v16,
                            (unsigned __int16 **)pv);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1520LL;
          goto LABEL_33;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v19,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1524LL;
          goto LABEL_33;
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
          v6 = 1530LL;
          goto LABEL_33;
        }
        LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                            (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                            (STRSAFE_LPWSTR *)v19,
                            (unsigned __int16 **)(unsigned int)v12);
        v5 = LocalTimeString;
        if ( LocalTimeString < 0 )
        {
          v6 = 1534LL;
          goto LABEL_33;
        }
      }
    }
    else if ( v26 == 7 )
    {
      LocalTimeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                          (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededInstall",
                          (STRSAFE_LPWSTR *)v16,
                          (unsigned __int16 **)pv);
      v5 = LocalTimeString;
      if ( LocalTimeString < 0 )
      {
        v6 = 1504LL;
        goto LABEL_33;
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
        v6 = 1510LL;
        goto LABEL_33;
      }
    }
    if ( v9 )
      CoTaskMemFree(v9);
    v32 = *(_QWORD *)v16;
    v31 = v27;
    v34 = v23;
    v33 = *(_QWORD *)v19;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v30);
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
