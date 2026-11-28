/*
 * XREFs of ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x180372A44
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800AEDA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800A1BB8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1802BCCCC (SHCreateMemoryStream.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18037248C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180372658 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(
        CDefaultAssociationsProfileHandler *this)
{
  int PolicyString; // eax
  unsigned int v2; // edi
  const WCHAR *v3; // rcx
  __int64 v4; // rbx
  int ActivationFactory; // eax
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  BYTE *v14; // rax
  BYTE *v15; // rbx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-49h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h]
  SIZE_T cb; // [rsp+48h] [rbp-29h] BYREF
  const WCHAR *v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+58h] [rbp-19h] BYREF
  IStream *v27; // [rsp+60h] [rbp-11h] BYREF
  __int64 v28; // [rsp+68h] [rbp-9h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1h] BYREF
  __int64 v30; // [rsp+78h] [rbp+7h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+80h] [rbp+Fh] BYREF
  _BYTE v32[24]; // [rsp+90h] [rbp+1Fh] BYREF
  int v33; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v31 = &off_180516C90;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v32,
    (struct wil::details::IFailureCallback *)&v31,
    0LL,
    1);
  PolicyString = PolicyManager_GetPolicyString(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", &v25);
  v2 = PolicyString;
  if ( PolicyString < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x219,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)PolicyString);
    goto LABEL_39;
  }
  v3 = v25;
  if ( !v25 || !*v25 )
    goto LABEL_37;
  v30 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Cryptography.CryptographicBuffer",
    0x32u,
    0x31u);
  v4 = v23;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_320b7e22_3cb0_4cdf_8663_1d28910065eb, &v30);
  v2 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v6 = v30;
    v26 = 0LL;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v25);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 104LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &v26);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 550LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_29;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, SIZE_T *))(*(_QWORD *)v26 + 56LL))(v26, &cb);
    v2 = v8;
    if ( v8 < 0 )
    {
      v9 = 553LL;
      goto LABEL_11;
    }
    v29 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Streams.DataReader",
      0x23u,
      0x22u);
    v10 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v11 = RoGetActivationFactory(v10, &GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v29);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v11);
LABEL_28:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
LABEL_29:
      v19 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_31;
    }
    v12 = v29;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v26, &v28);
    v2 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v13);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
      goto LABEL_28;
    }
    v14 = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    v15 = v14;
    if ( !v14 )
    {
      v2 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x232,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_25;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, BYTE *))(*(_QWORD *)v28 + 112LL))(v28, (unsigned int)cb, v14);
    v2 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x233,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_25;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v27);
    v17 = SHCreateMemoryStream(v15, cb, &v27);
    v2 = v17;
    if ( v17 < 0 )
    {
      v18 = 567LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v27);
LABEL_25:
      if ( v15 )
        CoTaskMemFree(v15);
      goto LABEL_27;
    }
    v17 = ApplyDefaultAssociationsXml((__int64)v27, 0, 0);
    v2 = v17;
    if ( v17 < 0 )
    {
      v18 = 568LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)&v27);
    if ( v15 )
      CoTaskMemFree(v15);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    v20 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
    v3 = v25;
LABEL_37:
    v2 = 0;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x223,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_31:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v3 = v25;
LABEL_38:
  PolicyManager_FreeStringValue(v3);
LABEL_39:
  if ( v33 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v32);
  return v2;
}
