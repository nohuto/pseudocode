/*
 * XREFs of ?GetPackageFullNameFromAppIdForUser@StateRepository@Shared@DevPlat@@YAJPEAUHSTRING__@@0PEAPEAU4@@Z @ 0x1801657F4
 * Callers:
 *     ?LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAJXZ @ 0x18016564C (-LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180156D70 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$?0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z @ 0x180156E58 (--$-0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801659FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevPlat::Shared::StateRepository::GetPackageFullNameFromAppIdForUser(
        DevPlat::Shared::StateRepository *this,
        HSTRING a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int ActivationFactory; // eax
  unsigned int v6; // ebx
  HSTRING v7; // rbx
  HSTRING *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // rdx
  __int64 v14; // r9
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  __int64 v16; // [rsp+38h] [rbp-21h] BYREF
  __int64 v17; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v19; // [rsp+50h] [rbp-9h] BYREF
  HSTRING v20; // [rsp+58h] [rbp-1h] BYREF
  __int64 v21; // [rsp+60h] [rbp+7h] BYREF
  HSTRING v22; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING v23; // [rsp+70h] [rbp+17h] BYREF
  HSTRING v24[4]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v21 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  string = 0LL;
  v22 = (HSTRING)this;
  v23 = a2;
  if ( !this )
  {
    v6 = -2147024809;
    v13 = 41LL;
    v14 = 2147942487LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\base\\appmodel\\execmodel\\shared\\utility\\staterepoutil.cpp",
      (const char *)v14);
    goto LABEL_13;
  }
  if ( !a2 )
  {
    v6 = -2147024809;
    v13 = 42LL;
    v14 = 2147942487LL;
    goto LABEL_26;
  }
  if ( !a3 )
  {
    v6 = -2147024809;
    v13 = 43LL;
    v14 = 2147942487LL;
    goto LABEL_26;
  }
  ActivationFactory = Windows::Internal::String::Initialize(&v20, &v22);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 46LL;
LABEL_25:
    v14 = (unsigned int)ActivationFactory;
    goto LABEL_26;
  }
  ActivationFactory = Windows::Internal::String::Initialize(&v19, &v23);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 49LL;
    goto LABEL_25;
  }
  v7 = *Windows::Internal::StringReference::StringReference(v24, L"Windows.Internal.StateRepository.User");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  ActivationFactory = RoGetActivationFactory(v7, &GUID_de8a0e16_eaea_47c9_9c95_c46c2f2ff0a5, &v17);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 53LL;
    goto LABEL_25;
  }
  v8 = Windows::Internal::StringReference::StringReference(v24, L"Windows.Internal.StateRepository.Package");
  ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                        *v8,
                        &v21);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 57LL;
    goto LABEL_25;
  }
  v9 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, v20, &v16);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 60LL;
    goto LABEL_25;
  }
  v10 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v10 + 432LL))(
                        v10,
                        v16,
                        v19,
                        &v18);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 63LL;
    goto LABEL_25;
  }
  v11 = v18;
  WindowsDeleteString(string);
  string = 0LL;
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 208LL))(v11, &string);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 66LL;
    goto LABEL_25;
  }
  ActivationFactory = WindowsDuplicateString(string, a3);
  v6 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v13 = 69LL;
    goto LABEL_25;
  }
  v6 = 0;
LABEL_13:
  Windows::Internal::String::~String(&string);
  Windows::Internal::String::~String(&v19);
  Windows::Internal::String::~String(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v6;
}
