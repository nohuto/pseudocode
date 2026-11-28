/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x18005F4D8
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x18005F828 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18005EA00 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        const wchar_t *pwszAppId,
        const wchar_t *pwszPathSuffix,
        Windows::Internal::String *pwsKGLLocation)
{
  wchar_t *pszStringData; // rbx
  _QWORD *v8; // rax
  int ActivationFactory; // eax
  int v10; // edi
  int PackageFullNameFromAppId; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const wchar_t *StringRawBuffer; // rax
  HRESULT v17; // eax
  int v18; // eax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocation> spPackageLocation; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> spPackageLocationStatics; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> spPackage; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> spPackageStatics; // [rsp+50h] [rbp-B8h] BYREF
  Windows::Internal::String strPackageFullName; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  __int64 v29; // [rsp+80h] [rbp-88h]
  Windows::Internal::StringReference v30; // [rsp+88h] [rbp-80h] BYREF
  wchar_t pszPathOut[520]; // [rsp+A8h] [rbp-60h] BYREF
  void *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v29 = -2LL;
  strPackageFullName._hstring = 0LL;
  spPackageStatics.ptr_ = 0LL;
  spPackage.ptr_ = 0LL;
  spPackageLocationStatics.ptr_ = 0LL;
  v28 = 0LL;
  pszStringData = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  spPackageLocation.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v30,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  ActivationFactory = RoGetActivationFactory(*v8, &GUID_6795a838_4013_4a1a_943d_0f8db4f3d396, &strPackageFullName);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v20 = ActivationFactory;
    v21 = 1082;
    goto LABEL_37;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
  spszPackageFullName._cchStringDataCapacity = -1LL;
  v28 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(
                               pwszAppId,
                               (wchar_t **)&spszPackageFullName._cchStringData);
  v10 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v20 = PackageFullNameFromAppId;
    v21 = 1084;
    goto LABEL_37;
  }
  if ( spszPackageFullName._cchStringData )
  {
    v10 = Windows::Internal::String::_InitializeHelper(
            (Windows::Internal::String *)&spszPackageFullName,
            (const wchar_t *)spszPackageFullName._cchStringData);
    pszStringData = spszPackageFullName._pszStringData;
  }
  else
  {
    v10 = -2147467261;
  }
  if ( v10 < 0 )
  {
    v21 = 1086;
LABEL_36:
    v20 = v10;
    goto LABEL_37;
  }
  v12 = (*(__int64 (__fastcall **)(HSTRING__ *, _QWORD, wchar_t *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> *))(*(_QWORD *)strPackageFullName._hstring + 448LL))(
          strPackageFullName._hstring,
          0LL,
          pszStringData,
          &spPackageStatics);
  v10 = v12;
  if ( v12 < 0 )
  {
    v20 = v12;
    v21 = 1087;
    goto LABEL_37;
  }
  if ( WindowsCreateStringReference(
         RuntimeClass_Windows_Internal_StateRepository_PackageLocation,
         0x30u,
         &v30._header,
         &v30._hstring) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v13 = RoGetActivationFactory(v30._hstring, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &spPackage);
  v10 = v13;
  if ( v13 < 0 )
  {
    v20 = v13;
    v21 = 1089;
    goto LABEL_37;
  }
  v14 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackage *, Windows::Internal::StateRepository::IPackageStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocationStatics> *))spPackage.ptr_->get__Modified)(
          spPackage.ptr_,
          spPackageStatics.ptr_,
          &spPackageLocationStatics);
  v10 = v14;
  if ( v14 < 0 )
  {
    v20 = v14;
    v21 = 1091;
    goto LABEL_37;
  }
  v15 = ((__int64 (__fastcall *)(Windows::Internal::StateRepository::IPackageLocationStatics *, Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageLocation> *))spPackageLocationStatics.ptr_->GetByUserAndApplicationUserModelId)(
          spPackageLocationStatics.ptr_,
          &spPackageLocation);
  v10 = v15;
  if ( v15 < 0 )
  {
    v20 = v15;
    v21 = 1093;
    goto LABEL_37;
  }
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)spPackageLocation.ptr_, 0LL);
  if ( !pwszPathSuffix )
  {
    if ( StringRawBuffer )
      v10 = Windows::Internal::String::_InitializeHelper(pwsKGLLocation, StringRawBuffer);
    else
      v10 = -2147467261;
    if ( v10 >= 0 )
      goto LABEL_15;
    v21 = 1103;
    goto LABEL_36;
  }
  v17 = PathCchCombine(pszPathOut, 0x208uLL, StringRawBuffer, pwszPathSuffix);
  v10 = v17;
  if ( v17 < 0 )
  {
    v20 = v17;
    v21 = 1097;
  }
  else
  {
    v18 = Windows::Internal::String::_InitializeHelper(pwsKGLLocation, pszPathOut);
    v10 = v18;
    if ( v18 >= 0 )
    {
LABEL_15:
      v10 = 0;
      goto LABEL_16;
    }
    v20 = v18;
    v21 = 1099;
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    v20);
LABEL_16:
  if ( spPackageLocation.ptr_ )
    WindowsDeleteString((HSTRING)spPackageLocation.ptr_);
  if ( pszStringData )
    WindowsDeleteString((HSTRING)pszStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackageLocationStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackage);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPackageStatics);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&strPackageFullName);
  return (unsigned int)v10;
}
