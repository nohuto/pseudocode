/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18016D710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18016DC98 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x18016E4D8 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18017718C (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180471850 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed(
        DesktopStoreRemediationHandler *this,
        unsigned int result,
        const wchar_t *appUserModelId,
        IServiceProvider *services)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  PackageOrigin v11; // r14d
  IAppActivationRemediationInfo *ptr; // rbx
  HRESULT v13; // eax
  HRESULT v15; // eax
  HRESULT v16; // ecx
  PackageOrigin bIgnoreCase; // [rsp+20h] [rbp-40h]
  ACTIVATEOPTIONSINTERNAL aoi; // [rsp+30h] [rbp-30h] BYREF
  unsigned int tempOrigin; // [rsp+34h] [rbp-2Ch] BYREF
  ACTIVATIONERROR_DISMISS_METHOD dismissMethod; // [rsp+38h] [rbp-28h] BYREF
  ACTIVATION_PHASE activationPhase; // [rsp+3Ch] [rbp-24h] BYREF
  unsigned int appxPackageStatus; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppActivationRemediationInfo> remediationInfo; // [rsp+48h] [rbp-18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > packageFullName; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 userContextToken; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int8 showUI; // [rsp+98h] [rbp+38h] BYREF

  remediationInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&remediationInfo);
  v7 = services->QueryService(
         services,
         &IID_IAppActivationRemediationInfo,
         &GUID_23655ae6_d92b_416f_b4d6_7c8218038718,
         (void **)&remediationInfo);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x10Du,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v7);
    goto LABEL_30;
  }
  dismissMethod = AEDM_UNKNOWN;
  packageFullName.m_ptr = 0LL;
  v9 = remediationInfo.ptr_->get_ActivateOptions(remediationInfo.ptr_, &aoi);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 282;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v9);
    goto LABEL_28;
  }
  v9 = remediationInfo.ptr_->get_PackageOrigin(remediationInfo.ptr_, &tempOrigin);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 283;
    goto LABEL_17;
  }
  v11 = tempOrigin;
  ptr = remediationInfo.ptr_;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &packageFullName,
    0LL);
  v9 = ptr->get_PackageFullName(ptr, &packageFullName.m_ptr);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 285;
    goto LABEL_17;
  }
  v9 = remediationInfo.ptr_->get_UserContextToken(remediationInfo.ptr_, &userContextToken);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 286;
    goto LABEL_17;
  }
  v9 = remediationInfo.ptr_->get_PackageStatus(remediationInfo.ptr_, &appxPackageStatus);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 287;
    goto LABEL_17;
  }
  v9 = remediationInfo.ptr_->get_ActivationPhase(remediationInfo.ptr_, &activationPhase);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 288;
    goto LABEL_17;
  }
  v9 = remediationInfo.ptr_->get_ShowUI(remediationInfo.ptr_, &showUI);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 289;
    goto LABEL_17;
  }
  if ( (aoi & 0x10003) == 0 && showUI && (aoi & 0x80000) == 0 )
  {
    if ( CompareStringOrdinal(appUserModelId, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
      || result == -2147023636
      || result == -2144927149 )
    {
      v15 = MaybeShowActivationErrorPopupIfCritical(result, v11, appUserModelId, activationPhase, &dismissMethod);
      v8 = v15;
      if ( v15 < 0 && ShouldLaunchStoreForError(v15) )
        v8 = LaunchStoreForError(
               v16,
               packageFullName.m_ptr,
               appUserModelId,
               appxPackageStatus,
               bIgnoreCase,
               userContextToken);
      goto LABEL_28;
    }
    if ( result == -2147009284 )
    {
      v13 = AttemptStoreRepairAsync();
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x138u,
          "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v13);
    }
  }
  v8 = result;
LABEL_28:
  if ( packageFullName.m_ptr )
    CoTaskMemFree(packageFullName.m_ptr);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&remediationInfo);
  return v8;
}
