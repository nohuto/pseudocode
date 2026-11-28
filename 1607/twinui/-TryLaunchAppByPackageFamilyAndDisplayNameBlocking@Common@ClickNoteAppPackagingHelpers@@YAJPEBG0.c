/*
 * XREFs of ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1804BD58C
 * Callers:
 *     _lambda_a0f01a68d5ac0fc93c2efa576ac70955_::operator() @ 0x1804BD1E0 (_lambda_a0f01a68d5ac0fc93c2efa576ac70955_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180156D00 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801659FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802C633C (--$GetActivationFactory@V-$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802FAEB8 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804BD0C8 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1804BD3E0 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
        const WCHAR *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  HSTRING_HEADER *v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rbx
  int v16; // eax
  __int64 *v17; // rax
  int v18; // eax
  const WCHAR *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rbx
  int v25; // eax
  __int64 v26; // rbx
  int v27; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v29; // rbx
  int v30; // eax
  ClickNoteAppPackagingHelpers::Common *v31; // rax
  const unsigned __int16 *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  HSTRING v38; // [rsp+40h] [rbp-61h] BYREF
  __int64 v39; // [rsp+48h] [rbp-59h] BYREF
  __int64 v40; // [rsp+50h] [rbp-51h] BYREF
  __int64 v41; // [rsp+58h] [rbp-49h] BYREF
  const WCHAR *v42; // [rsp+60h] [rbp-41h] BYREF
  __int64 v43; // [rsp+68h] [rbp-39h] BYREF
  int v44; // [rsp+70h] [rbp-31h] BYREF
  unsigned int v45; // [rsp+74h] [rbp-2Dh] BYREF
  unsigned int v46; // [rsp+78h] [rbp-29h] BYREF
  __int64 v47; // [rsp+80h] [rbp-21h] BYREF
  __int64 v48; // [rsp+88h] [rbp-19h] BYREF
  __int64 v49; // [rsp+90h] [rbp-11h] BYREF
  __int64 v50; // [rsp+98h] [rbp-9h] BYREF
  __int64 v51[2]; // [rsp+A0h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v53; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v51[1] = -2LL;
  v42 = this;
  v51[0] = 0LL;
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v53,
         v51);
  v5 = v4;
  v53 = 0LL;
  if ( v4 >= 0 )
  {
    v48 = 0LL;
    v6 = v51[0];
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 128LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &v48);
    v5 = v8;
    v53 = 0LL;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v8);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      goto LABEL_58;
    }
    v50 = 0LL;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.Package",
      0x29u,
      0x28u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
           v53,
           &v50);
    v5 = v9;
    v53 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v9);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      goto LABEL_57;
    }
    v47 = 0LL;
    v10 = v50;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 224LL))(v10, v48, &v47);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E,
        (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        (const char *)(unsigned int)v11);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_56;
    }
    v49 = 0LL;
    v53 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
            v53,
            &v49);
    v5 = v12;
    v53 = 0LL;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v47 + 56LL))(v47, &v46);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v14 = 0;
        if ( v46 )
        {
          while ( 1 )
          {
            v41 = 0LL;
            v15 = v47;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, v14, &v41);
            v5 = v16;
            if ( v16 < 0 )
              break;
            v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v41 + 240LL))(v41, &v44);
            v5 = v16;
            if ( v16 < 0 )
            {
              v35 = 62LL;
              goto LABEL_51;
            }
            if ( v44 == 1 || v44 == 16 )
            {
              v42 = 0LL;
              v17 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                 (HSTRING *)&hstringHeader,
                                 L"Windows.Internal.StateRepository.Application");
              v18 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                      *v17,
                      (__int64 *)&v42);
              v5 = v18;
              if ( v18 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x43,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v18);
                goto LABEL_48;
              }
              v40 = 0LL;
              v19 = v42;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
              v20 = (*(__int64 (__fastcall **)(const WCHAR *, __int64, __int64 *))(*(_QWORD *)v19 + 144LL))(
                      v19,
                      v41,
                      &v40);
              v5 = v20;
              if ( v20 < 0 )
              {
                v34 = 69LL;
                goto LABEL_45;
              }
              v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v40 + 56LL))(v40, &v45);
              v5 = v20;
              if ( v20 < 0 )
              {
                v34 = 71LL;
LABEL_45:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v34,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v20);
                goto LABEL_46;
              }
              v21 = 0;
              if ( v45 )
              {
                while ( 1 )
                {
                  v39 = 0LL;
                  v22 = v40;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, v21, &v39);
                  v5 = v23;
                  if ( v23 < 0 )
                    break;
                  v43 = 0LL;
                  v24 = v49;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                  v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v24 + 48LL))(v24, v39, &v43);
                  v5 = v25;
                  if ( v25 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x4F,
                      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      (const char *)(unsigned int)v25);
                    goto LABEL_40;
                  }
                  string = 0LL;
                  v26 = v43;
                  WindowsDeleteString(0LL);
                  string = 0LL;
                  v27 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, &string);
                  v5 = v27;
                  if ( v27 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x51,
                      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      (const char *)(unsigned int)v27);
                    goto LABEL_38;
                  }
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  if ( CompareStringOrdinal(StringRawBuffer, -1, a2, -1, 1) == 2 )
                  {
                    v38 = 0LL;
                    v29 = v39;
                    WindowsDeleteString(0LL);
                    v38 = 0LL;
                    v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 176LL))(v29, &v38);
                    v5 = v30;
                    if ( v30 < 0 )
                    {
                      v33 = 88LL;
                    }
                    else
                    {
                      v31 = (ClickNoteAppPackagingHelpers::Common *)WindowsGetStringRawBuffer(v38, 0LL);
                      v30 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(v31, v32);
                      v5 = v30;
                      if ( v30 >= 0 )
                      {
                        WindowsDeleteString(v38);
                        v38 = 0LL;
                        WindowsDeleteString(string);
                        string = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                        v5 = 0;
                        goto LABEL_54;
                      }
                      v33 = 89LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v33,
                      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                      (const char *)(unsigned int)v30);
                    WindowsDeleteString(v38);
                    v38 = 0LL;
LABEL_38:
                    WindowsDeleteString(string);
                    string = 0LL;
LABEL_40:
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                    goto LABEL_42;
                  }
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
                  if ( ++v21 >= v45 )
                    goto LABEL_28;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x4B,
                  (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
                  (const char *)(unsigned int)v23);
LABEL_42:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_46:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
LABEL_48:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                goto LABEL_52;
              }
LABEL_28:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
            if ( ++v14 >= v46 )
              goto LABEL_53;
          }
          v35 = 60LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v35,
            (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
            (const char *)(unsigned int)v16);
LABEL_52:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        }
        else
        {
LABEL_53:
          v5 = -2147023728;
        }
        goto LABEL_54;
      }
      v13 = 56LL;
    }
    else
    {
      v13 = 52LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      (const char *)(unsigned int)v12);
LABEL_54:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    (const char *)(unsigned int)v4);
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v51);
  return v5;
}
