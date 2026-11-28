/*
 * XREFs of ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18038929C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___::Run @ 0x1801108C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A2D24 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1801A3448 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801F981C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F9938 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18038A1AC (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x18038ABF4 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(CStorageProviderRootsCache *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // r14
  const WCHAR *v5; // rdi
  unsigned __int64 v6; // rax
  UINT32 v7; // ebx
  UINT32 v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int ActivationFactory; // eax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  const WCHAR **v22; // rdi
  HSTRING *v23; // r9
  int v24; // eax
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v26; // r8
  __int64 v27; // rdx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h]
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v35; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  StateRepoHelpers *v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h] BYREF
  int v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43[2]; // [rsp+A8h] [rbp-60h] BYREF
  const WCHAR *v44; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v45; // [rsp+C0h] [rbp-48h]
  const wchar_t *v46; // [rsp+D0h] [rbp-38h]
  __int128 v47; // [rsp+D8h] [rbp-30h]
  const wchar_t *v48; // [rsp+E8h] [rbp-20h]
  __int128 v49; // [rsp+F0h] [rbp-18h]
  const wchar_t *v50; // [rsp+100h] [rbp-8h]
  __int128 v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v44 = L"CustomStateHandler";
  v45 = 0uLL;
  v46 = L"ThumbnailProviderHandler";
  v47 = 0uLL;
  v48 = L"ExtendedPropertyHandler";
  v49 = 0uLL;
  v50 = L"BannersHandler";
  v51 = 0uLL;
  v43[0] = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         v33,
         v43);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x45B,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_45;
  }
  v4 = v43[0];
  v41 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
  v5 = (const WCHAR *)*((_QWORD *)this + 15);
  v6 = -1LL;
  v33 = 0LL;
  do
    ++v6;
  while ( v5[v6] );
  if ( v6 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  v7 = v6;
  v8 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v6);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v5, v8, v7);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v4 + 128LL))(v4, v33, &v41);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x45E,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_44;
  }
  v10 = v41;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, 0LL, &v40);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x460,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_43;
  }
  v39 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationExtension",
    0x36u,
    0x35u);
  v12 = v33;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_78662bbb_1464_4279_b5ff_ffccb2bc6529, &v39);
  v3 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x465,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_42;
  }
  v14 = v39;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows.cloudFiles", 0x13u, 0x12u);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v14 + 136LL))(v14, v40, v33, &v36);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x469,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_41;
  }
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v42) >= 0 && v42 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v16 = v36;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, 0LL, &v38);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x471,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_40;
  }
  v18 = v38;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
  v19 = (*(__int64 (__fastcall **)(__int64, StateRepoHelpers **))(*(_QWORD *)v18 + 424LL))(v18, &v37);
  v3 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x474,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_39;
  }
  *(_QWORD *)v35.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
  v20 = StateRepoHelpers::LookupInPropertySet(
          v37,
          (struct IInspectable *)&stru_18058B888,
          (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
          (const struct _GUID *)v35.Data4);
  v3 = v20;
  if ( v20 < 0 )
  {
    v21 = 1143LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v21,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_38;
  }
  v22 = &v44;
  do
  {
    *(_QWORD *)&v35.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    if ( (int)StateRepoHelpers::LookupInPropertySet(
                *(StateRepoHelpers **)v35.Data4,
                (struct IInspectable *)*v22,
                (const unsigned __int16 *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                &v35) < 0 )
      goto LABEL_30;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v24 = StateRepoHelpers::LookupStringInPropertySet(
            *(StateRepoHelpers **)&v35.Data1,
            (struct IInspectable *)&stru_18058B878,
            (struct IInspectable *)&string,
            v23);
    v3 = v24;
    if ( v24 < 0 )
    {
      v27 = 1151LL;
      goto LABEL_36;
    }
    StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
    v24 = StateRepoHelpers::ParseCLSID(StringRawBuffer, (const unsigned __int16 *)v22 + 4, v26);
    v3 = v24;
    if ( v24 < 0 )
    {
      v27 = 1152LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v24);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      goto LABEL_38;
    }
    WindowsDeleteString(string);
LABEL_30:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v22 += 3;
  }
  while ( v22 != (const WCHAR **)&v52 );
  v20 = CStorageProviderRootsCache::InitializeContextMenuVerbs(
          this,
          *(struct Windows::Foundation::Collections::IPropertySet **)v35.Data4);
  v3 = v20;
  if ( v20 < 0 )
  {
    v21 = 1156LL;
    goto LABEL_33;
  }
  v3 = 0;
  v28 = v47;
  *((_OWORD *)this + 11) = v45;
  v29 = v49;
  *((_OWORD *)this + 12) = v28;
  v30 = v51;
  *((_OWORD *)this + 13) = v29;
  *((_OWORD *)this + 10) = v30;
LABEL_38:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
LABEL_39:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37);
LABEL_40:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
LABEL_43:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v40);
LABEL_44:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v41);
LABEL_45:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v43);
  return v3;
}
