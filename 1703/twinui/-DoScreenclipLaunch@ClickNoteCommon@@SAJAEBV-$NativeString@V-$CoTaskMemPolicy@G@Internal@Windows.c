/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1804E7458
 * Callers:
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::operator() @ 0x1803CCD90 (_lambda_36c4525ee9ad14292cd71b74a50a4923_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?InternalAddRef@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180034BE8 (-InternalAddRef@-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A6BE0 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1804E7020 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x1804E7DEC (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *protocol,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *packageFamilyName,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *token)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  Windows::Foundation::IPropertyValueStatics *ptr; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *v16; // rbx
  unsigned __int8 replaced[8]; // [rsp+30h] [rbp-39h] BYREF
  wchar_t *strRef; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> value; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> spPropertyValueStatics; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > spMap; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> uri; // [rsp+60h] [rbp-9h] BYREF
  __int64 v25; // [rsp+68h] [rbp-1h]
  wchar_t **p_strRef; // [rsp+70h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v25 = -2LL;
  uri.ptr_ = 0LL;
  v5 = anonymous_namespace_::CreateScreenClipUri(protocol->_pszStringData, &uri);
  v6 = v5;
  if ( v5 >= 0 )
  {
    valueSet.ptr_ = 0LL;
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v27,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v27.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&valueSet);
    v6 = v7;
    v27.hstr_ = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF5u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v7);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&valueSet);
      goto LABEL_21;
    }
    spMap.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           &valueSet,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&spMap);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF7u,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMap);
      goto LABEL_20;
    }
    spPropertyValueStatics.ptr_ = 0LL;
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v27,
      RuntimeClass_Windows_Foundation_PropertyValue,
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v27.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> >)&spPropertyValueStatics);
    v6 = v9;
    v27.hstr_ = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xFBu,
        "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v9);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropertyValueStatics);
      goto LABEL_19;
    }
    value.ptr_ = 0LL;
    strRef = token->_pszStringData;
    ptr = spPropertyValueStatics.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const wchar_t **)&strRef, v10);
    v13 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
    v14 = ptr->CreateString(ptr, *(HSTRING__ **)(v13 + 24), &value.ptr_);
    v6 = v14;
    v27.hstr_ = 0LL;
    if ( v14 >= 0 )
    {
      v16 = spMap.ptr_;
      v27.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v27, L"FileToken", 0xAu, 9u);
      v14 = v16->Insert(v16, v27.hstr_, value.ptr_, replaced);
      v6 = v14;
      v27.hstr_ = 0LL;
      if ( v14 >= 0 )
      {
        p_strRef = &strRef;
        strRef = (wchar_t *)valueSet.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::InternalAddRef((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *)&strRef);
        v14 = anonymous_namespace_::LaunchUriWithDataAsyncHelper(
                &uri,
                packageFamilyName->_pszStringData,
                (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>)&strRef);
        v6 = v14;
        if ( v14 >= 0 )
        {
          v6 = 0;
          goto LABEL_17;
        }
        v15 = 261;
      }
      else
      {
        v15 = 259;
      }
    }
    else
    {
      v15 = 257;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v14);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xEFu,
    "shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    v5);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uri);
  return v6;
}
