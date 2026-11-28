/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180081528 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18026B0BC (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DBA0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x18026E19C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(
        PublicShellFeedbackBroker *this,
        IObjectArray **ppObjectArray)
{
  HRESULT Instance; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  ITaskService *ptr; // rbx
  IImmersiveShellBroker *v7; // rbx
  unsigned int v8; // edi
  IFeedbackHubAppInfo *v9; // rbx
  HRESULT v10; // eax
  ITaskService *v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // r8
  wchar_t *pszStringData; // rbx
  PublicShellFeedbackBroker *v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // edx
  Microsoft::WRL::ComPtr<ITaskService> cCount; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackItem> spItem; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::Wrappers::HString exePath; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> objCollection; // [rsp+50h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spFullAppInfo; // [rsp+58h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> objArray; // [rsp+60h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubAppInfo> feedbackBroker; // [rsp+68h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> immersiveShellBroker; // [rsp+70h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> fhaType; // [rsp+78h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+80h] [rbp+Fh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strExePath; // [rsp+88h] [rbp+17h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+2Fh]
  HSTRING__ *activatableClassId; // [rsp+A8h] [rbp+37h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  strExePath._pszStringData = 0LL;
  fhaType.ptr_ = 0LL;
  immersiveShellBroker.ptr_ = 0LL;
  feedbackBroker.ptr_ = 0LL;
  spFullAppInfo.ptr_ = 0LL;
  LODWORD(spItem.ptr_) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fhaType);
  Instance = CoCreateInstance(
               &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
               0LL,
               0x404u,
               &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)&fhaType.ptr_);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 62;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      Instance);
    goto LABEL_42;
  }
  ptr = fhaType.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellBroker);
  Instance = ((__int64 (__fastcall *)(ITaskService *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveShellBroker> *))ptr->get_TargetServer)(
               ptr,
               &IID_IFeedbackHubAppInfo,
               &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a,
               &immersiveShellBroker);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 63;
    goto LABEL_30;
  }
  v7 = immersiveShellBroker.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&feedbackBroker);
  Instance = v7->GetLightDismissBroker(v7, (ILightDismissProvider **)&feedbackBroker);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 64;
    goto LABEL_30;
  }
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&strExePath._cchStringData,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  Instance = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
               activatableClassId,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&strExePath);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 68;
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&spFullAppInfo);
  Instance = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>((IObjectCollection **)&spFullAppInfo);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 70;
    goto LABEL_30;
  }
  Instance = feedbackBroker.ptr_->GetRunningApps(feedbackBroker.ptr_, (IObjectArray **)&spItem);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 71;
    goto LABEL_30;
  }
  v8 = 0;
  if ( !LODWORD(spItem.ptr_) )
  {
LABEL_28:
    Instance = spFullAppInfo.ptr_->QueryInterface(
                 spFullAppInfo.ptr_,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 (void **)ppObjectArray);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      goto LABEL_42;
    }
    v5 = 111;
    goto LABEL_30;
  }
  while ( 1 )
  {
    v9 = feedbackBroker.ptr_;
    cCount.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
    v10 = ((__int64 (__fastcall *)(IFeedbackHubAppInfo *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))v9->GetInstalledLegacyApps)(
            v9,
            v8,
            &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
            &cCount);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 77;
      goto LABEL_39;
    }
    v10 = cCount.ptr_->GetTypeInfoCount(cCount.ptr_, (unsigned int *)&broker);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 78;
      goto LABEL_39;
    }
    if ( LODWORD(broker.ptr_) )
      break;
    v11 = cCount.ptr_;
    objCollection.ptr_ = 0LL;
    strExePath._cchStringData = 0LL;
    strExePath._cchStringDataCapacity = 0LL;
    v30 = 0LL;
    exePath.hstr_ = 0LL;
    objArray.ptr_ = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
    strExePath._cchStringDataCapacity = -1LL;
    v30 = -1LL;
    v12 = ((__int64 (__fastcall *)(ITaskService *, unsigned __int64 *))v11->GetFolder)(v11, &strExePath._cchStringData);
    v4 = v12;
    if ( v12 < 0 )
    {
      v16 = 87;
      goto LABEL_35;
    }
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(strExePath._cchStringData + 2 * v13) );
    v12 = Microsoft::WRL::Wrappers::HString::Set(
            (Microsoft::WRL::Wrappers::HString *)&objCollection,
            (const wchar_t *)strExePath._cchStringData,
            v13);
    v4 = v12;
    if ( v12 < 0 )
    {
      v16 = 88;
      goto LABEL_35;
    }
    pszStringData = strExePath._pszStringData;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&exePath);
    if ( (*(int (__fastcall **)(wchar_t *, IObjectCollection *, Microsoft::WRL::Wrappers::HString *))(*(_QWORD *)pszStringData + 64LL))(
           pszStringData,
           objCollection.ptr_,
           &exePath) >= 0 )
    {
      v12 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
              v15,
              (Windows::Internal::Feedback::IFeedbackItem *)exePath.hstr_,
              (IFeedbackHubApp **)&objArray);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 102;
        goto LABEL_35;
      }
      v12 = spFullAppInfo.ptr_->GetAppId(spFullAppInfo.ptr_, (wchar_t **)objArray.ptr_);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 103;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objArray);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&exePath);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
        WindowsDeleteString((HSTRING)objCollection.ptr_);
        goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objArray);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&exePath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
      WindowsDeleteString((HSTRING)objCollection.ptr_);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objArray);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&exePath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strExePath._cchStringData);
      WindowsDeleteString((HSTRING)objCollection.ptr_);
      objCollection.ptr_ = 0LL;
    }
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
    if ( ++v8 >= LODWORD(spItem.ptr_) )
      goto LABEL_28;
  }
  v10 = spFullAppInfo.ptr_->GetAppId(spFullAppInfo.ptr_, (wchar_t **)cCount.ptr_);
  v4 = v10;
  if ( v10 >= 0 )
    goto LABEL_27;
  v17 = 107;
LABEL_39:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    v10);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&cCount);
LABEL_42:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((Microsoft::WRL::ComPtr<IObjectCollection> *)&spFullAppInfo);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&feedbackBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShellBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fhaType);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strExePath);
  return v4;
}
