/*
 * XREFs of ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180015E68
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180016310 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180015E00 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18005EA00 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z @ 0x1800B6AA8 (-IsCheckStateRepositoryMocked@@YA_NPEA_NPEAE@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x1801D4D1C (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall IsGameManager::CheckStateRepositoryForIsGameFromAppId(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        bool *pfIsGame,
        _GUID *pGameId,
        unsigned int *pdwRevision)
{
  unsigned int v8; // esi
  HSTRING__ *hstring; // rbx
  _GUID *v10; // r9
  unsigned int *v11; // r10
  unsigned __int8 v12; // r14
  __int64 *v13; // rax
  __int64 v14; // rdi
  int ActivationFactory; // eax
  int v16; // edi
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rdi
  __int64 *v18; // rax
  __int64 v19; // rdi
  Windows::Internal::StateRepository::IPackagePolicyStatics *v20; // rdi
  Windows::Internal::StateRepository::IPackagePolicyStatics *v21; // rdi
  HRESULT v22; // eax
  Windows::Internal::StateRepository::IPackagePolicy *v23; // rcx
  unsigned int v25; // edx
  HRESULT v26; // r9d
  HRESULT v27; // eax
  const wchar_t *StringRawBuffer; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rcx
  HRESULT v33; // eax
  HRESULT updated; // eax
  unsigned __int8 fDvrOptOut; // [rsp+30h] [rbp-A1h] BYREF
  unsigned __int8 fValueStringNull[7]; // [rsp+31h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-99h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicy> spPolicy; // [rsp+40h] [rbp-91h] BYREF
  unsigned int size; // [rsp+48h] [rbp-89h] BYREF
  Windows::Internal::String strValue; // [rsp+50h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::PackagePolicy *> > spPolicies; // [rsp+58h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics> spPolicyStatics; // [rsp+60h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> spPackage; // [rsp+68h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> spPackageStatics; // [rsp+70h] [rbp-61h] BYREF
  Windows::Internal::String strPackageFullName; // [rsp+78h] [rbp-59h] BYREF
  _GUID *v46; // [rsp+80h] [rbp-51h]
  unsigned int *v47; // [rsp+88h] [rbp-49h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+90h] [rbp-41h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-29h]
  Windows::Internal::StringReference v50; // [rsp+B0h] [rbp-21h] BYREF
  void *retaddr; // [rsp+128h] [rbp+57h]

  v49 = -2LL;
  v46 = pGameId;
  v47 = pdwRevision;
  v8 = 0;
  spPackage.ptr_ = 0LL;
  spPackageStatics.ptr_ = 0LL;
  spPolicyStatics.ptr_ = 0LL;
  spPolicies.ptr_ = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  hstring = 0LL;
  strPackageFullName._hstring = 0LL;
  fValueStringNull[0] = 0;
  fDvrOptOut = 0;
  *pfIsGame = 0;
  if ( IsCheckStateRepositoryMocked((bool *)fValueStringNull, &fDvrOptOut) )
  {
    v12 = fValueStringNull[0];
LABEL_24:
    if ( v12 || fDvrOptOut )
    {
      updated = IsGameManager::UpdateGameConfigStoreForStoreApp(this, pwszAppId, fDvrOptOut != 0, v10, v11);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x539u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          updated);
    }
    v16 = 0;
    goto LABEL_27;
  }
  v12 = 0;
  fDvrOptOut = 0;
  Windows::Internal::StringReference::StringReference(
    &v50,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  v14 = *v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackageStatics);
  ActivationFactory = RoGetActivationFactory(v14, &GUID_6795a838_4013_4a1a_943d_0f8db4f3d396, &spPackageStatics);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1276;
    goto LABEL_31;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(pwszAppId, &spszPackageFullName._pszStringData);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1278;
LABEL_31:
    v26 = ActivationFactory;
LABEL_32:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v26);
    goto LABEL_27;
  }
  if ( spszPackageFullName._pszStringData )
  {
    v16 = Windows::Internal::String::_InitializeHelper(&strPackageFullName, spszPackageFullName._pszStringData);
    hstring = strPackageFullName._hstring;
  }
  else
  {
    v16 = -2147467261;
  }
  if ( v16 < 0 )
  {
    v26 = v16;
    v25 = 1280;
    goto LABEL_32;
  }
  ptr = spPackageStatics.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackage);
  ActivationFactory = ptr->GetByUserAndPackageFullName(ptr, 0LL, hstring, &spPackage.ptr_);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1281;
    goto LABEL_31;
  }
  Windows::Internal::StringReference::StringReference(
    &v50,
    (const wchar_t (*)[47])RuntimeClass_Windows_Internal_StateRepository_PackagePolicy);
  v19 = *v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicyStatics);
  ActivationFactory = RoGetActivationFactory(v19, &GUID_f7a88ec3_6f33_46bf_83b8_78aaf94ac396, &spPolicyStatics);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1284;
    goto LABEL_31;
  }
  v20 = spPolicyStatics.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicies);
  if ( WindowsCreateStringReference(L"AppCategory", 0xBu, &v50._header, &v50._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  ActivationFactory = v20->FindByPackageAndName(v20, spPackage.ptr_, v50._hstring, &spPolicies.ptr_);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1286;
    goto LABEL_31;
  }
  ActivationFactory = spPolicies.ptr_->get_Size(spPolicies.ptr_, &size);
  v16 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v25 = 1287;
    goto LABEL_31;
  }
  if ( !size )
  {
LABEL_14:
    spPolicy.ptr_ = 0LL;
    v21 = spPolicyStatics.ptr_;
    if ( WindowsCreateStringReference(L"DVROptOut", 9u, &v50._header, &v50._hstring) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v22 = v21->TryGetByPackageAndNameAndIndex(v21, spPackage.ptr_, v50._hstring, 0, &spPolicy.ptr_);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x523u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v22);
    if ( spPolicy.ptr_ )
    {
      v33 = spPolicy.ptr_->get_ValueBoolean(spPolicy.ptr_, &fDvrOptOut);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x527u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v33);
    }
    if ( v12 )
      *pfIsGame = fDvrOptOut == 0;
    v23 = spPolicy.ptr_;
    if ( spPolicy.ptr_ )
    {
      spPolicy.ptr_ = 0LL;
      v23->Release(v23);
    }
    v11 = v47;
    v10 = v46;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v37 = 0LL;
    strValue._hstring = 0LL;
    fValueStringNull[0] = 1;
    v27 = spPolicies.ptr_->GetAt(spPolicies.ptr_, v8, (Windows::Internal::StateRepository::IPackagePolicy **)&v37);
    v16 = v27;
    if ( v27 < 0 )
      break;
    v27 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v37 + 176LL))(v37, fValueStringNull);
    v16 = v27;
    if ( v27 < 0 )
    {
      v31 = 1298;
      goto LABEL_58;
    }
    if ( !fValueStringNull[0] )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::String *))(*(_QWORD *)v37 + 192LL))(v37, &strValue);
      v16 = v27;
      if ( v27 < 0 )
      {
        v31 = 1302;
        goto LABEL_58;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(strValue._hstring, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"game", -1, 1) == 2 )
      {
        v12 = 1;
        if ( strValue._hstring )
          WindowsDeleteString(strValue._hstring);
        v30 = v37;
        if ( v37 )
        {
          v37 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        goto LABEL_14;
      }
    }
    if ( strValue._hstring )
      WindowsDeleteString(strValue._hstring);
    v29 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    if ( ++v8 >= size )
      goto LABEL_14;
  }
  v31 = 1296;
LABEL_58:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v31,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v27);
  if ( strValue._hstring )
    WindowsDeleteString(strValue._hstring);
  v32 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
LABEL_27:
  if ( hstring )
    WindowsDeleteString(hstring);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicies);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPolicyStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackageStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackage);
  return (unsigned int)v16;
}
