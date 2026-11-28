/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D578C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180013DC0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1801D5E14 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
Microsoft::WRL::Wrappers::HString *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::Wrappers::HString *result)
{
  ITaskService *ptr; // rbx
  unsigned __int64 v5; // rsi
  HRESULT v6; // eax
  HRESULT v7; // eax
  int v8; // eax
  HSTRING__ *hstr; // rax
  Microsoft::WRL::Wrappers::HString v11; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> sourceAppUserModelId; // [rsp+40h] [rbp-C8h]
  Microsoft::WRL::ComPtr<ITaskService> appRelativeApplicationIdLength; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h]
  __int64 v16; // [rsp+70h] [rbp-98h]
  Microsoft::WRL::Wrappers::HString *v17; // [rsp+78h] [rbp-90h]
  wchar_t appPackageFamilyNameString[72]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t relativeApplicationId[76]; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v16 = -2LL;
  v17 = result;
  LODWORD(sourceAppUserModelId.ptr_) = 0;
  v11.hstr_ = 0LL;
  appRelativeApplicationIdLength.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&appRelativeApplicationIdLength);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         (void **)&appRelativeApplicationIdLength.ptr_) >= 0 )
  {
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = 0LL;
    v15 = 0LL;
    ptr = appRelativeApplicationIdLength.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
    v5 = -1LL;
    appId._cchStringDataCapacity = -1LL;
    v15 = -1LL;
    v6 = ptr->GetTypeInfoCount(ptr, (unsigned int *)&appId._cchStringData);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x16Bu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v6);
      __debugbreak();
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData) )
    {
      appId._pszStringData = (wchar_t *)0x4100000042LL;
      v7 = ParseApplicationUserModelId(
             (PCWSTR)appId._cchStringData,
             (UINT32 *)&appId._pszStringData + 1,
             &appPackageFamilyNameString[4],
             (UINT32 *)&appId,
             &relativeApplicationId[4]);
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x177u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v7);
        __debugbreak();
      }
      do
        ++v5;
      while ( appPackageFamilyNameString[v5 + 4] );
      if ( v5 <= 0xFFFFFFFF )
        v8 = Microsoft::WRL::Wrappers::HString::Set(&v11, &appPackageFamilyNameString[4], v5);
      else
        v8 = -2147024362;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x178u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v8);
        __debugbreak();
      }
    }
    hstr = v11.hstr_;
    LODWORD(sourceAppUserModelId.ptr_) = 1;
    v11.hstr_ = 0LL;
    result->hstr_ = hstr;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  }
  else
  {
    result->hstr_ = v11.hstr_;
    v11.hstr_ = 0LL;
    LODWORD(sourceAppUserModelId.ptr_) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&appRelativeApplicationIdLength);
  WindowsDeleteString(v11.hstr_);
  return result;
}
