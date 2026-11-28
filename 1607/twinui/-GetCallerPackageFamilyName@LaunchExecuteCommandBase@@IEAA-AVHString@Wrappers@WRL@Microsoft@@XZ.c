/*
 * XREFs of ?GetCallerPackageFamilyName@LaunchExecuteCommandBase@@IEAA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1802DBD90
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
HSTRING *__fastcall LaunchExecuteCommandBase::GetCallerPackageFamilyName(__int64 a1, HSTRING *a2)
{
  void *v4; // rbx
  unsigned __int64 v5; // rsi
  int v6; // eax
  int v7; // eax
  HRESULT v8; // eax
  HSTRING v9; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  void *ppvOut; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  PCWSTR applicationUserModelId; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  HSTRING *v19; // [rsp+78h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18 = -2LL;
  v19 = a2;
  LODWORD(v12) = 0;
  string = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 24),
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) >= 0 )
  {
    applicationUserModelId = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v4 = ppvOut;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
    v5 = -1LL;
    v16 = -1LL;
    v17 = -1LL;
    v6 = (*(__int64 (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v4 + 24LL))(v4, &applicationUserModelId);
    if ( v6 == -2147023728 )
      v6 = 0;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16F,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&applicationUserModelId) )
    {
      packageFamilyNameLength[1] = 65;
      packageFamilyNameLength[0] = 66;
      v7 = ParseApplicationUserModelId(
             applicationUserModelId,
             &packageFamilyNameLength[1],
             packageFamilyName,
             packageFamilyNameLength,
             packageRelativeApplicationId);
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x17B,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v7);
        __debugbreak();
      }
      do
        ++v5;
      while ( packageFamilyName[v5] );
      if ( v5 <= 0xFFFFFFFF )
        v8 = Microsoft::WRL::Wrappers::HString::Set(&string, packageFamilyName, v5);
      else
        v8 = -2147024362;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x17C,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          (const char *)(unsigned int)v8);
        __debugbreak();
      }
    }
    v9 = string;
    LODWORD(v12) = 1;
    string = 0LL;
    *a2 = v9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&applicationUserModelId);
  }
  else
  {
    *a2 = string;
    string = 0LL;
    LODWORD(v12) = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  WindowsDeleteString(string);
  return a2;
}
