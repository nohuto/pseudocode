/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x1805B0394
 * Callers:
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator() @ 0x1804B4C40 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802734D8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ACC04 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x1805AFF4C (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x1805B0D5C (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ClickNoteCommon::DoScreenclipLaunch(__int64 *a1, _QWORD *a2, const WCHAR **a3)
{
  int ScreenClipUri; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  HSTRING_HEADER *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  _BYTE v16[8]; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-21h] BYREF
  __int64 v20; // [rsp+50h] [rbp-19h] BYREF
  __int64 v21; // [rsp+58h] [rbp-11h] BYREF
  __int64 v22[3]; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v22[1] = -2LL;
  v22[0] = 0LL;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1, (__int64)v22);
  v6 = ScreenClipUri;
  if ( ScreenClipUri >= 0 )
  {
    v19 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v24,
           (__int64 *)&v19);
    v6 = v7;
    v24 = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF4,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v7);
LABEL_20:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
      goto LABEL_21;
    }
    v21 = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           &v19,
           &v21);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_20;
    }
    v20 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v24,
           &v20);
    v6 = v9;
    v24 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        (const char *)(unsigned int)v9);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
      goto LABEL_19;
    }
    v18 = 0LL;
    v17 = *a3;
    v10 = v20;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    v12 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 144LL))(
            v10,
            v11[1].Reserved.Reserved1,
            &v18);
    v6 = v12;
    v24 = 0LL;
    if ( v12 >= 0 )
    {
      v14 = v21;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FileToken", 0xAu, 9u);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v14 + 80LL))(v14, v24, v18, v16);
      v6 = v12;
      v24 = 0LL;
      if ( v12 >= 0 )
      {
        v22[2] = (__int64)&v17;
        v17 = v19;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
        v12 = anonymous_namespace_::LaunchUriWithDataAsyncHelper(v22, *a2, &v17);
        v6 = v12;
        if ( v12 >= 0 )
        {
          v6 = 0;
          goto LABEL_17;
        }
        v13 = 260LL;
      }
      else
      {
        v13 = 258LL;
      }
    }
    else
    {
      v13 = 256LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      (const char *)(unsigned int)v12);
LABEL_17:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEE,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)ScreenClipUri);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  return v6;
}
