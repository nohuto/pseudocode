/*
 * XREFs of ?EnsurePickerParentHasForeground@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@@Z @ 0x18026C3D4
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18026DB10 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18026DCD0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z @ 0x18026C2B0 (-AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValu.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x18026C798 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z @ 0x18026CE58 (-IsLocalOrRemoteDebuggerPresent@EdpHelpers@@YA_NK@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C70F8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
HRESULT __fastcall CSharePickerExperienceManager::EnsurePickerParentHasForeground(
        CSharePickerExperienceManager *this,
        HWND parentWindow)
{
  const char *v3; // r9
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v5; // rax
  AppModelPolicy_Type v6; // edx
  int v7; // edi
  HRESULT v8; // r9d
  unsigned int v9; // edx
  int Policy_Internal; // eax
  wchar_t *m_ptr; // rbx
  int AppIdFromProcessId; // eax
  HRESULT IsAppBeingDebugged; // eax
  unsigned int v14; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  _PS_PKG_CLAIM AttributesPresent; // [rsp+40h] [rbp-20h] BYREF
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  CSharePickerExperienceManager *pid; // [rsp+80h] [rbp+20h] OVERLAPPED BYREF
  int isDebuggerAttached; // [rsp+90h] [rbp+30h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > callerAumid; // [rsp+98h] [rbp+38h] BYREF

  pid = this;
  v16 = -2LL;
  if ( !GetWindowThreadProcessId(parentWindow, (LPDWORD)&pid) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x19Fu,
             "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v3);
  processToken.m_ptr = 0LL;
  v5 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         &result,
         (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&processToken);
  v7 = UMgrOpenProcessTokenForQuery((unsigned int)pid, &v5->pRaw);
  if ( result.replace )
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *)result.wrapper,
      result.pRaw);
  if ( v7 >= 0 )
  {
    Policy_Internal = AppModelPolicy_GetPolicy_Internal(
                        processToken.m_ptr,
                        v6,
                        (AppModelPolicy_PolicyValue *)&isDebuggerAttached,
                        &AttributesPresent,
                        (unsigned __int64 *)&callerAumid);
    v7 = Policy_Internal;
    if ( Policy_Internal < 0 )
    {
      v8 = Policy_Internal;
      v9 = 424;
      goto LABEL_9;
    }
    m_ptr = 0LL;
    callerAumid.m_ptr = 0LL;
    if ( isDebuggerAttached == 196608
      || (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &callerAumid,
            0LL),
          AppIdFromProcessId = UserAwareCallerIdentity::GetAppIdFromProcessId((unsigned int)pid, &callerAumid.m_ptr),
          m_ptr = callerAumid.m_ptr,
          AppIdFromProcessId < 0) )
    {
      if ( (GetForegroundWindow() != parentWindow || !IsWindowVisible(parentWindow))
        && !EdpHelpers::IsLocalOrRemoteDebuggerPresent((unsigned int)pid) )
      {
        v7 = -2147024891;
        goto LABEL_23;
      }
    }
    else
    {
      IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(callerAumid.m_ptr, &isDebuggerAttached);
      v7 = IsAppBeingDebugged;
      if ( IsAppBeingDebugged < 0 )
      {
        v14 = 431;
LABEL_17:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          IsAppBeingDebugged);
        goto LABEL_23;
      }
      if ( !isDebuggerAttached )
      {
        IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(m_ptr);
        v7 = IsAppBeingDebugged;
        if ( IsAppBeingDebugged < 0 )
        {
          v14 = 436;
          goto LABEL_17;
        }
      }
    }
    v7 = 0;
LABEL_23:
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    goto LABEL_25;
  }
  v8 = v7;
  v9 = 421;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v8);
LABEL_25:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return v7;
}
