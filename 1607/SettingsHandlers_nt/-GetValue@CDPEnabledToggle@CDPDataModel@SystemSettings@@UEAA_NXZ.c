/*
 * XREFs of ?GetValue@CDPEnabledToggle@CDPDataModel@SystemSettings@@UEAA_NXZ @ 0x180092900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::CDPDataModel::CDPEnabledToggle::GetValue(
        SystemSettings::CDPDataModel::CDPEnabledToggle *this)
{
  __int64 v1; // rbx
  int ActivationFactory; // eax
  int v3; // eax
  bool v4; // bl
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7[1] = -2LL;
  v7[0] = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.System.Internal.RemoteSystems.RemoteSystemBroker",
    0x39u,
    0x38u);
  v1 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  ActivationFactory = RoGetActivationFactory(v1, &GUID_30c55527_c7ac_438b_a317_dbee6cdcd8df, v7);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\cdphandlers.cpp",
      (const char *)(unsigned int)ActivationFactory);
  v9 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7[0] + 80LL))(v7[0], v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\cdphandlers.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = v6[0] != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  return v4;
}
