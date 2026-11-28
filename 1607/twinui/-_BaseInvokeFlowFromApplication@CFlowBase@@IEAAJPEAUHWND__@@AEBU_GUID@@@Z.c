/*
 * XREFs of ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1804F3154
 * Callers:
 *     ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_K@Z @ 0x1804F58B0 (-InvokeFlowFromApplication@CShareFlow@@UEAAJ_K@Z.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800CDEE0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801901FC (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1802FF4F0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-C.c)
 *     ?AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z @ 0x1804F2FC8 (-AppModelPolicy_GetPolicy@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@@Z.c)
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x1804F3388 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 *     WPP_SF_dq @ 0x1804F39E4 (WPP_SF_dq_ea_1804F39E4.c)
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180591B94 (-IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x180591D24 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 */

__int64 __fastcall CFlowBase::_BaseInvokeFlowFromApplication(CFlowBase *this, HWND a2, const struct _GUID *a3)
{
  int v5; // esi
  HWND v6; // r14
  __int64 v7; // rax
  bool v8; // bl
  __int64 v9; // rax
  BOOL v10; // ebx
  __int64 v11; // rdx
  int *v12; // r8
  unsigned __int16 **v13; // rdx
  const WCHAR *v14; // rbx
  HWND *v15; // r9
  int ItsCurrentWindowForFlow; // eax
  bool v17; // r9
  int IsWindowFromCallingProcessAndVisible; // ebx
  HWND v20; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  _BYTE v24[32]; // [rsp+50h] [rbp-20h] BYREF
  void *v25; // [rsp+B8h] [rbp+48h] BYREF
  const struct _GUID *v26; // [rsp+C0h] [rbp+50h] BYREF
  HANDLE ProcessHandle; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a3;
  if ( byte_1807895B0 )
  {
    IsWindowFromCallingProcessAndVisible = -2147417846;
    OriginateErrorWithResourceString(0x8001010A, (HINSTANCE)&_ImageBase, 0xAF2u);
  }
  else
  {
    pszStr1 = 0LL;
    v22 = 0LL;
    v5 = 0;
    v23 = 0LL;
    v6 = a2;
    LODWORD(v26) = 0;
    v20 = a2;
    byte_1807895B0 = 1;
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ProcessHandle);
    v7 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
           (__int64)v24,
           (__int64)&ProcessHandle);
    v8 = (int)CallerIdentity::GetCallingProcessHandle(0x1000u, 0, (HANDLE *)(v7 + 8)) >= 0;
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v24);
    if ( v8 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v25);
      v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
             (__int64)v24,
             (__int64)&v25);
      v10 = OpenProcessToken(ProcessHandle, 8u, (PHANDLE)(v9 + 8));
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v24);
      if ( v10 )
      {
        AppModelPolicy_GetPolicy(v25, v11, &v26);
        v5 = (int)v26;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v25);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&ProcessHandle);
    if ( v5 != 196608
      && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1),
          v22 = -1LL,
          v23 = -1LL,
          (int)CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pszStr1, v13) >= 0)
      && (v14 = pszStr1, StrCmpCW(pszStr1, (LPCWSTR)L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI"))
      && StrCmpCW(v14, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App")
      && StrCmpCW(v14, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App") )
    {
      ItsCurrentWindowForFlow = CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(
                                  a2,
                                  0LL,
                                  (bool)&v20,
                                  v15);
      v6 = v20;
      IsWindowFromCallingProcessAndVisible = ItsCurrentWindowForFlow;
    }
    else
    {
      IsWindowFromCallingProcessAndVisible = CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
                                               a2,
                                               (HWND)&v26,
                                               v12);
      if ( IsWindowFromCallingProcessAndVisible >= 0 && !(_DWORD)v26 )
        IsWindowFromCallingProcessAndVisible = -2147024891;
    }
    if ( IsWindowFromCallingProcessAndVisible == -2147024891 )
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0xAF3u);
    if ( IsWindowFromCallingProcessAndVisible >= 0 )
      IsWindowFromCallingProcessAndVisible = CFlowBase::_BaseStartFlowHelper(this, 0LL, v6, v17, &stru_1806C66A0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    byte_1807895B0 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      12LL,
      &WPP_e33d7c6348063b01daa48a1261c549b5_Traceguids,
      (unsigned int)IsWindowFromCallingProcessAndVisible,
      a2);
  }
  return (unsigned int)IsWindowFromCallingProcessAndVisible;
}
