/*
 * XREFs of ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F9AF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___::Run @ 0x1801F9F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008B7FC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F9224 (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801F981C (-LookupInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F9938 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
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
  HSTRING *v22; // r9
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
  struct _GUID v35; // [rsp+70h] [rbp-9h] BYREF
  __int64 v36; // [rsp+80h] [rbp+7h] BYREF
  __int64 v37; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v37 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         (__int64)v28,
         &v37);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x42,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_17;
  }
  v6 = v37;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, *this, &v34);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x46,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  v33 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 56LL))(v34, &v32);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 74LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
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
      v9 = 81LL;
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
      v16 = 85LL;
      goto LABEL_20;
    }
    v14 = WindowsCompareStringOrdinal(string1, this[1], &result);
    v5 = v14;
    if ( v14 < 0 )
    {
      v16 = 88LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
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
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 144LL))(v17, &v36);
  v5 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x68,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_42;
  }
  v19 = v36;
  *(_QWORD *)v35.Data4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
  v20 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v19 + 424LL))(v19, v35.Data4);
  v5 = v20;
  if ( v20 >= 0 )
  {
    *(_QWORD *)&v35.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
    v21 = StateRepoHelpers::LookupInPropertySet(
            *(StateRepoHelpers **)v35.Data4,
            (struct IInspectable *)&stru_180574F90,
            (const unsigned __int16 *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v35);
    v5 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
        (const char *)(unsigned int)v21);
LABEL_40:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v35);
      goto LABEL_41;
    }
    string2 = 0LL;
    WindowsDeleteString(0LL);
    string2 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                *(StateRepoHelpers **)&v35.Data1,
                (struct IInspectable *)&stru_180574FB8,
                (struct IInspectable *)&string2,
                v22) >= 0 )
    {
      v23 = string2;
      v28 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"true", 5u, 4u);
      v24 = WindowsCompareStringOrdinal(v28, v23, &result);
      v5 = v24;
      if ( v24 < 0 )
      {
        v25 = 118LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v25,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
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
          v25 = 127LL;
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
    (void *)0x6B,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocutil.cpp",
    (const char *)(unsigned int)v20);
LABEL_41:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v35.Data4);
LABEL_42:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v37);
  return v5;
}
