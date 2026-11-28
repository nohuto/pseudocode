/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180154474
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180155490 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x18003E9A4 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1800FE0D0 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180156C90 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180156D70 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x180156E90 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        unsigned __int16 *a2,
        bool *a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  unsigned int v8; // esi
  HSTRING v9; // rbx
  struct _GUID *v10; // r9
  unsigned int *v11; // r10
  bool v12; // r14
  __int64 v13; // rdi
  LONG ActivationFactory; // eax
  int v15; // edi
  unsigned __int16 **v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rdi
  int v21; // eax
  __int64 v23; // rdi
  int v24; // eax
  const WCHAR *StringRawBuffer; // rax
  int v26; // eax
  int updated; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int8 v31; // [rsp+30h] [rbp-A1h] BYREF
  bool v32[7]; // [rsp+31h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-91h] BYREF
  HSTRING v35; // [rsp+48h] [rbp-89h] BYREF
  __int64 v36; // [rsp+50h] [rbp-81h] BYREF
  __int64 v37; // [rsp+58h] [rbp-79h] BYREF
  __int64 v38; // [rsp+60h] [rbp-71h] BYREF
  int v39[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v40; // [rsp+70h] [rbp-61h] BYREF
  HSTRING v41; // [rsp+78h] [rbp-59h] BYREF
  unsigned __int16 *v42; // [rsp+80h] [rbp-51h] BYREF
  __int64 v43; // [rsp+88h] [rbp-49h]
  __int64 v44; // [rsp+90h] [rbp-41h]
  struct _GUID *v45; // [rsp+98h] [rbp-39h]
  unsigned int *v46; // [rsp+A0h] [rbp-31h]
  __int64 v47; // [rsp+A8h] [rbp-29h]
  HSTRING string; // [rsp+B0h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v47 = -2LL;
  v45 = a4;
  v46 = a5;
  v8 = 0;
  v38 = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v9 = 0LL;
  v41 = 0LL;
  v32[0] = 0;
  v31 = 0;
  *a3 = 0;
  if ( IsCheckStateRepositoryMocked(v32, &v31) )
  {
    v12 = v32[0];
LABEL_22:
    if ( v12 || v31 )
    {
      updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, a2, v31 != 0, v10, v11);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C9,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)updated);
    }
    v15 = 0;
    goto LABEL_25;
  }
  v12 = 0;
  v31 = 0;
  v13 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.Package");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  ActivationFactory = RoGetActivationFactory(v13, &GUID_e0e92883_00fb_4231_817e_4284b94a6460, &v40);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 908LL;
    goto LABEL_40;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  v43 = -1LL;
  v44 = -1LL;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId((CallerIdentity *)a2, (unsigned __int16 *)&v42, v16);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 910LL;
LABEL_40:
    v29 = (unsigned int)ActivationFactory;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v29);
    goto LABEL_25;
  }
  if ( v42 )
  {
    v15 = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v41, v42);
    v9 = v41;
  }
  else
  {
    v15 = -2147467261;
  }
  if ( v15 < 0 )
  {
    v29 = (unsigned int)v15;
    v28 = 912LL;
    goto LABEL_41;
  }
  v17 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v17 + 448LL))(
                        v17,
                        0LL,
                        v9,
                        &v38);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 913LL;
    goto LABEL_40;
  }
  v18 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     &string,
                     L"Windows.Internal.StateRepository.PackagePolicy");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  ActivationFactory = RoGetActivationFactory(v18, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &v37);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 916LL;
    goto LABEL_40;
  }
  v19 = v37;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 384LL))(
                        v19,
                        v38,
                        string,
                        &v36);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 918LL;
    goto LABEL_40;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v36 + 56LL))(v36, &v34);
  v15 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v28 = 919LL;
    goto LABEL_40;
  }
  if ( !v34 )
  {
LABEL_14:
    *(_QWORD *)v39 = 0LL;
    v20 = v37;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &hstringHeader, &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING, _QWORD, int *))(*(_QWORD *)v20 + 296LL))(
            v20,
            v38,
            string,
            0LL,
            v39);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B3,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v21);
    if ( *(_QWORD *)v39 )
    {
      v26 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *))(**(_QWORD **)v39 + 272LL))(*(_QWORD *)v39, &v31);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B7,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v26);
    }
    if ( v12 )
      *a3 = v31 == 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v39);
    v10 = v45;
    v11 = v46;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v33 = 0LL;
    v35 = 0LL;
    v32[0] = 1;
    v23 = v36;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
    v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL))(v23, v8, &v33);
    v15 = v24;
    if ( v24 < 0 )
      break;
    v24 = (*(__int64 (__fastcall **)(__int64, bool *))(*(_QWORD *)v33 + 176LL))(v33, v32);
    v15 = v24;
    if ( v24 < 0 )
    {
      v30 = 930LL;
      goto LABEL_53;
    }
    if ( !v32[0] )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 192LL))(v33, &v35);
      v15 = v24;
      if ( v24 < 0 )
      {
        v30 = 934LL;
        goto LABEL_53;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v35, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v12 = 1;
        Windows::Internal::String::~String((Windows::Internal::String *)&v35);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
        goto LABEL_14;
      }
    }
    Windows::Internal::String::~String((Windows::Internal::String *)&v35);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
    if ( ++v8 >= v34 )
      goto LABEL_14;
  }
  v30 = 928LL;
LABEL_53:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v30,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v24);
  Windows::Internal::String::~String((Windows::Internal::String *)&v35);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
LABEL_25:
  if ( v9 )
    WindowsDeleteString(v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  return (unsigned int)v15;
}
