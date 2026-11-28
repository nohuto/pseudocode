/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18001A1DC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198090 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x180198B40 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180081528 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::WRL::Wrappers::HString *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::Wrappers::HString *result)
{
  void *v3; // rcx
  void (*v5)(void); // rax
  void *v6; // rbx
  unsigned __int64 v7; // rsi
  HRESULT v8; // eax
  char v9; // al
  HRESULT v10; // eax
  unsigned int v11; // r8d
  HRESULT v12; // eax
  HSTRING__ *ptr; // rax
  void *v14; // rcx
  Microsoft::WRL::ComPtr<ILaunchSourceAppUserModelId> sourceAppUserModelId; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int appPackageFamilyNameLength; // [rsp+48h] [rbp-C0h]
  UINT32 packageRelativeApplicationIdLength; // [rsp+4Ch] [rbp-BCh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  Microsoft::WRL::Wrappers::HString *v22; // [rsp+78h] [rbp-90h]
  wchar_t appPackageFamilyNameString[72]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t relativeApplicationId[76]; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v21 = -2LL;
  v22 = result;
  appPackageFamilyNameLength = 0;
  sourceAppUserModelId.ptr_ = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) < 0 )
  {
    result->hstr_ = (HSTRING__ *)sourceAppUserModelId.ptr_;
    sourceAppUserModelId.ptr_ = 0LL;
    appPackageFamilyNameLength = 1;
    v3 = ppvOut;
    if ( !ppvOut )
      goto LABEL_3;
    ppvOut = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
LABEL_26:
    v5();
    goto LABEL_3;
  }
  appId._cchStringData = 0LL;
  appId._cchStringDataCapacity = 0LL;
  v20 = 0LL;
  v6 = ppvOut;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  v7 = -1LL;
  appId._cchStringDataCapacity = -1LL;
  v20 = -1LL;
  v8 = (*(__int64 (__fastcall **)(void *, unsigned __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &appId._cchStringData);
  if ( v8 == -2147023728 )
    v8 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x17Eu,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v8);
    __debugbreak();
  }
  if ( !appId._cchStringData || (v9 = 1, !*(_WORD *)appId._cchStringData) )
    v9 = 0;
  if ( v9 )
  {
    LODWORD(appId._pszStringData) = 65;
    packageRelativeApplicationIdLength = 66;
    v10 = ParseApplicationUserModelId(
            (PCWSTR)appId._cchStringData,
            (UINT32 *)&appId,
            &appPackageFamilyNameString[4],
            &packageRelativeApplicationIdLength,
            &relativeApplicationId[4]);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x18Au,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v10);
      __debugbreak();
    }
    do
      ++v7;
    while ( appPackageFamilyNameString[v7 + 4] );
    v11 = -1;
    if ( v7 <= 0xFFFFFFFF )
      v11 = v7;
    v12 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
      v12 = Microsoft::WRL::Wrappers::HString::Set(
              (Microsoft::WRL::Wrappers::HString *)&sourceAppUserModelId,
              &appPackageFamilyNameString[4],
              v11);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x18Bu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v12);
      __debugbreak();
    }
  }
  ptr = (HSTRING__ *)sourceAppUserModelId.ptr_;
  appPackageFamilyNameLength = 1;
  sourceAppUserModelId.ptr_ = 0LL;
  result->hstr_ = ptr;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appId._cchStringData);
  v14 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    goto LABEL_26;
  }
LABEL_3:
  WindowsDeleteString((HSTRING)sourceAppUserModelId.ptr_);
  sourceAppUserModelId.ptr_ = 0LL;
  return result;
}
