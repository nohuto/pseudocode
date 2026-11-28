/*
 * XREFs of ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F8A78
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___::Run @ 0x1801F8EA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800BD298 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F81F4 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z @ 0x1801F87EC (-LookupInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAU1@@Z.c)
 *     ?LookupStringInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F88C0 (-LookupStringInPropertySet@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall StateRepositoryUseURLReader::QueryStateRepositoryForUseURLWorker(HSTRING *this, bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  bool v10; // di
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // rbx
  HRESULT v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  HSTRING v23; // rbx
  HRESULT v24; // eax
  __int64 v25; // rdx
  HSTRING v26; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-59h] BYREF
  HSTRING v28; // [rsp+38h] [rbp-41h]
  INT32 result; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string1; // [rsp+48h] [rbp-31h] BYREF
  HSTRING string2; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-21h] BYREF
  __int64 v33; // [rsp+60h] [rbp-19h] BYREF
  __int64 v34; // [rsp+68h] [rbp-11h] BYREF
  struct IInspectable *v35; // [rsp+70h] [rbp-9h] BYREF
  struct IInspectable *v36; // [rsp+78h] [rbp-1h] BYREF
  __int64 v37; // [rsp+80h] [rbp+7h] BYREF
  __int64 v38; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v38 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         (__int64)v28,
         &v38);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5B,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v6 = v38;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, *this, &v34);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5F,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 56LL))(v34, &v32);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 99LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_15;
  }
  v10 = 0;
  v11 = 0;
  if ( !v32 )
  {
LABEL_14:
    v5 = 0;
    goto LABEL_15;
  }
  do
  {
    if ( v10 )
      goto LABEL_23;
    v12 = v34;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v11, &v33);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 106LL;
      goto LABEL_22;
    }
    v13 = v33;
    string1 = 0LL;
    WindowsDeleteString(0LL);
    string1 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 80LL))(v13, &string1);
    v5 = v14;
    if ( v14 < 0 )
    {
      v16 = 110LL;
      goto LABEL_20;
    }
    v14 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v14;
    if ( v14 < 0 )
    {
      v16 = 113LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString(string1);
      goto LABEL_15;
    }
    v10 = result == 0;
    WindowsDeleteString(string1);
    ++v11;
    string1 = 0LL;
  }
  while ( v11 < v32 );
  if ( !v10 )
    goto LABEL_14;
LABEL_23:
  v17 = v33;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, &v37);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x81,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_42;
  }
  v19 = v37;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
  v20 = (*(__int64 (__fastcall **)(__int64, struct IInspectable **))(*(_QWORD *)v19 + 424LL))(v19, &v36);
  v5 = v20;
  if ( v20 >= 0 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v21 = LookupInPropertySet(v36, L"FileTypeAssociation", &v35);
    v5 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x88,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v21);
LABEL_40:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      goto LABEL_41;
    }
    string2 = 0LL;
    WindowsDeleteString(0LL);
    string2 = 0LL;
    if ( (int)LookupStringInPropertySet(v35, v22, &string2) >= 0 )
    {
      v23 = string2;
      v28 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"true", 5u, 4u);
      v24 = WindowsCompareStringOrdinal(v28, v23, &result);
      v5 = v24;
      if ( v24 < 0 )
      {
        v25 = 143LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v25,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
          (const char *)(unsigned int)v24);
LABEL_39:
        WindowsDeleteString(string2);
        string2 = 0LL;
        goto LABEL_40;
      }
      if ( result )
      {
        v26 = string2;
        v28 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"1", 2u, 1u);
        v24 = WindowsCompareStringOrdinal(v28, v26, &result);
        v5 = v24;
        if ( v24 < 0 )
        {
          v25 = 152LL;
          goto LABEL_36;
        }
        *a2 = result == 0;
      }
      else
      {
        *a2 = 1;
      }
    }
    v5 = 0;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x84,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)v20);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  return v5;
}
