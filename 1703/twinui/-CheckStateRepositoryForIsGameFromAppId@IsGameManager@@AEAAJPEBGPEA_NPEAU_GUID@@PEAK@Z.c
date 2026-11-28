/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x18004A458
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x18004B660 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180030364 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x18003046C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x1800CCCC4 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x1801F316C (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        bool *pfIsGame,
        _GUID *pGameId,
        unsigned int *pdwRevision)
{
  unsigned int v7; // esi
  wchar_t *pszStringData; // r14
  HSTRING__ *hstring; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  _GUID *v12; // r9
  IsGameManager *v13; // r10
  unsigned int *v14; // r11
  unsigned __int8 v15; // r15
  __int64 *v16; // rax
  __int64 v17; // rdi
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rcx
  int ActivationFactory; // eax
  int v20; // edi
  HRESULT PackageFullNameFromAppId; // eax
  Windows::Internal::StateRepository::IPackageStatics *v22; // rdi
  Windows::Internal::StateRepository::IPackage *v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rdi
  Windows::Internal::StateRepository::IPackagePolicyStatics *v26; // rcx
  Windows::Internal::StateRepository::IPackagePolicyStatics *v27; // rdi
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> *v28; // rcx
  Windows::Internal::StateRepository::IPackagePolicyStatics *v29; // rdi
  HRESULT v30; // eax
  Windows::Internal::StateRepository::IPackagePolicy *v31; // rcx
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> *v32; // rcx
  Windows::Internal::StateRepository::IPackagePolicyStatics *v33; // rcx
  Windows::Internal::StateRepository::IPackageStatics *v34; // rcx
  Windows::Internal::StateRepository::IPackage *v35; // rcx
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> *v37; // rdi
  HRESULT v38; // eax
  const wchar_t *StringRawBuffer; // rax
  unsigned int v40; // edx
  HRESULT v41; // r9d
  unsigned int v42; // edx
  HRESULT v43; // eax
  HRESULT updated; // eax
  unsigned __int8 fDvrOptOut; // [rsp+30h] [rbp-A1h] BYREF
  unsigned __int8 fValueStringNull[7]; // [rsp+31h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v47; // [rsp+38h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> > spPolicies; // [rsp+40h] [rbp-91h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics> spPolicyStatics; // [rsp+48h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> spPackage; // [rsp+50h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicy> spPolicy; // [rsp+58h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> spPackageStatics; // [rsp+60h] [rbp-71h] BYREF
  unsigned int size; // [rsp+68h] [rbp-69h] BYREF
  Windows::Internal::String strValue; // [rsp+70h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+78h] [rbp-59h] BYREF
  Windows::Internal::String strPackageFullName; // [rsp+90h] [rbp-41h] BYREF
  IsGameManager *v57; // [rsp+98h] [rbp-39h]
  _GUID *v58; // [rsp+A0h] [rbp-31h]
  unsigned int *v59; // [rsp+A8h] [rbp-29h]
  __int64 v60; // [rsp+B0h] [rbp-21h]
  Windows::Internal::StringReference v61; // [rsp+B8h] [rbp-19h] BYREF
  void *retaddr; // [rsp+128h] [rbp+57h]

  v60 = -2LL;
  v58 = pGameId;
  v57 = this;
  v59 = pdwRevision;
  v7 = 0;
  spPackage.ptr_ = 0LL;
  spPackageStatics.ptr_ = 0LL;
  spPolicyStatics.ptr_ = 0LL;
  spPolicies.ptr_ = 0LL;
  pszStringData = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  hstring = 0LL;
  strPackageFullName._hstring = 0LL;
  fValueStringNull[0] = 0;
  fDvrOptOut = 0;
  *pfIsGame = 0;
  if ( IsCheckStateRepositoryMocked((bool *)fValueStringNull, &fDvrOptOut) )
  {
    v15 = fValueStringNull[0];
LABEL_32:
    if ( v15 || fDvrOptOut )
    {
      updated = IsGameManager::UpdateGameConfigStoreForStoreApp(v13, pwszAppId, fDvrOptOut != 0, v12, v14);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x40Eu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          updated);
    }
    v20 = 0;
    goto LABEL_35;
  }
  v15 = 0;
  fDvrOptOut = 0;
  Windows::Internal::StringReference::StringReference(
    &v61,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  v17 = *v16;
  ptr = spPackageStatics.ptr_;
  if ( spPackageStatics.ptr_ )
  {
    spPackageStatics.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  ActivationFactory = RoGetActivationFactory(v17, &GUID_a14c8099_29fd_4730_9c5f_7cd2abac36f1, &spPackageStatics);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 977;
LABEL_65:
    v41 = ActivationFactory;
    goto LABEL_66;
  }
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(pwszAppId, &spszPackageFullName._pszStringData);
  v20 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3D3u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      PackageFullNameFromAppId);
    pszStringData = spszPackageFullName._pszStringData;
    goto LABEL_35;
  }
  pszStringData = spszPackageFullName._pszStringData;
  if ( spszPackageFullName._pszStringData )
  {
    v20 = Windows::Internal::String::_InitializeHelper(&strPackageFullName, spszPackageFullName._pszStringData);
    hstring = strPackageFullName._hstring;
  }
  else
  {
    v20 = -2147467261;
  }
  if ( v20 < 0 )
  {
    v41 = v20;
    v40 = 981;
LABEL_66:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v40,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v41);
    goto LABEL_35;
  }
  v22 = spPackageStatics.ptr_;
  v23 = spPackage.ptr_;
  if ( spPackage.ptr_ )
  {
    spPackage.ptr_ = 0LL;
    v23->Release(v23);
  }
  ActivationFactory = v22->GetByUserAndPackageFullName(v22, 0LL, hstring, &spPackage.ptr_);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 982;
    goto LABEL_65;
  }
  Windows::Internal::StringReference::StringReference(
    &v61,
    (const wchar_t (*)[47])RuntimeClass_Windows_Internal_StateRepository_PackagePolicy);
  v25 = *v24;
  v26 = spPolicyStatics.ptr_;
  if ( spPolicyStatics.ptr_ )
  {
    spPolicyStatics.ptr_ = 0LL;
    v26->Release(v26);
  }
  ActivationFactory = RoGetActivationFactory(v25, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &spPolicyStatics);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 985;
    goto LABEL_65;
  }
  v27 = spPolicyStatics.ptr_;
  v28 = spPolicies.ptr_;
  if ( spPolicies.ptr_ )
  {
    spPolicies.ptr_ = 0LL;
    v28->Release(v28);
  }
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &v61._header, &v61._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v27->FindByPackageAndName(v27, spPackage.ptr_, v61._hstring, &spPolicies.ptr_);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 987;
    goto LABEL_65;
  }
  ActivationFactory = spPolicies.ptr_->get_Size(spPolicies.ptr_, &size);
  v20 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 988;
    goto LABEL_65;
  }
  if ( !size )
  {
LABEL_22:
    spPolicy.ptr_ = 0LL;
    v29 = spPolicyStatics.ptr_;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &v61._header, &v61._hstring) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v30 = v29->TryGetByPackageAndNameAndIndex(v29, spPackage.ptr_, v61._hstring, 0, &spPolicy.ptr_);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3F8u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v30);
    if ( spPolicy.ptr_ )
    {
      v43 = spPolicy.ptr_->get_ValueBoolean(spPolicy.ptr_, &fDvrOptOut);
      if ( v43 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x3FCu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v43);
    }
    if ( v15 )
      *pfIsGame = fDvrOptOut == 0;
    v31 = spPolicy.ptr_;
    if ( spPolicy.ptr_ )
    {
      spPolicy.ptr_ = 0LL;
      v31->Release(v31);
    }
    v14 = v59;
    v12 = v58;
    v13 = v57;
    goto LABEL_32;
  }
  while ( 1 )
  {
    v47.ptr_ = 0LL;
    strValue._hstring = 0LL;
    fValueStringNull[0] = 1;
    v37 = spPolicies.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    v38 = v37->GetAt(v37, v7, (Windows::Internal::StateRepository::IPackagePolicy **)&v47);
    v20 = v38;
    if ( v38 < 0 )
      break;
    v38 = ((__int64 (__fastcall *)(ITaskService *, unsigned __int8 *))v47.ptr_->__vftable[1].Invoke)(
            v47.ptr_,
            fValueStringNull);
    v20 = v38;
    if ( v38 < 0 )
    {
      v42 = 999;
      goto LABEL_73;
    }
    if ( !fValueStringNull[0] )
    {
      v38 = ((__int64 (__fastcall *)(ITaskService *, Windows::Internal::String *))v47.ptr_->__vftable[1].GetRunningTasks)(
              v47.ptr_,
              &strValue);
      v20 = v38;
      if ( v38 < 0 )
      {
        v42 = 1003;
        goto LABEL_73;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(strValue._hstring, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v15 = 1;
        if ( strValue._hstring )
          WindowsDeleteString(strValue._hstring);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        goto LABEL_22;
      }
    }
    if ( strValue._hstring )
      WindowsDeleteString(strValue._hstring);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    if ( ++v7 >= size )
      goto LABEL_22;
  }
  v42 = 997;
LABEL_73:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v42,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v38);
  if ( strValue._hstring )
    WindowsDeleteString(strValue._hstring);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
LABEL_35:
  if ( hstring )
    WindowsDeleteString(hstring);
  if ( pszStringData )
  {
    CoTaskMemFree(pszStringData);
    spszPackageFullName._pszStringData = 0LL;
  }
  spszPackageFullName._cchStringData = 0LL;
  spszPackageFullName._cchStringDataCapacity = 0LL;
  v32 = spPolicies.ptr_;
  if ( spPolicies.ptr_ )
  {
    spPolicies.ptr_ = 0LL;
    ((void (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> *, __int64, __int64, _GUID *))v32->Release)(
      v32,
      v10,
      v11,
      v12);
  }
  v33 = spPolicyStatics.ptr_;
  if ( spPolicyStatics.ptr_ )
  {
    spPolicyStatics.ptr_ = 0LL;
    ((void (__fastcall *)(Windows::Internal::StateRepository::IPackagePolicyStatics *, __int64, __int64, _GUID *))v33->Release)(
      v33,
      v10,
      v11,
      v12);
  }
  v34 = spPackageStatics.ptr_;
  if ( spPackageStatics.ptr_ )
  {
    spPackageStatics.ptr_ = 0LL;
    ((void (__fastcall *)(Windows::Internal::StateRepository::IPackageStatics *, __int64, __int64, _GUID *))v34->Release)(
      v34,
      v10,
      v11,
      v12);
  }
  v35 = spPackage.ptr_;
  if ( spPackage.ptr_ )
  {
    spPackage.ptr_ = 0LL;
    ((void (__fastcall *)(Windows::Internal::StateRepository::IPackage *, Windows::Internal::StateRepository::IPackage_vtbl *, __int64, _GUID *))v35->Release)(
      v35,
      v35->__vftable,
      v11,
      v12);
  }
  return (unsigned int)v20;
}
