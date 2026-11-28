/*
 * XREFs of ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180196430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18019694C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?ShouldLaunchStoreForError@@YA_NJ@Z @ 0x180197178 (-ShouldLaunchStoreForError@@YA_NJ@Z.c)
 *     ?AttemptStoreRepairAsync@@YAJXZ @ 0x18019E760 (-AttemptStoreRepairAsync@@YAJXZ.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1804A8E90 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGPEAW4ACTIVATIONERROR_DISMISS_.c)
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
  HRESULT v14; // eax
  HRESULT v15; // ecx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-40h]
  unsigned int tempOrigin; // [rsp+30h] [rbp-30h] BYREF
  ACTIVATIONERROR_DISMISS_METHOD dismissMethod; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int appxPackageStatus; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppActivationRemediationInfo> remediationInfo; // [rsp+40h] [rbp-20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > packageFullName; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 userContextToken; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  ACTIVATEOPTIONSINTERNAL aoi; // [rsp+98h] [rbp+38h] BYREF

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
    goto LABEL_28;
  }
  dismissMethod = AEDM_UNKNOWN;
  packageFullName.m_ptr = 0LL;
  v9 = remediationInfo.ptr_->get_ActivateOptions(remediationInfo.ptr_, &aoi);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 280;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
      v9);
    goto LABEL_26;
  }
  v9 = remediationInfo.ptr_->get_PackageOrigin(remediationInfo.ptr_, &tempOrigin);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 281;
    goto LABEL_13;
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
    v10 = 283;
    goto LABEL_13;
  }
  v9 = remediationInfo.ptr_->get_UserContextToken(remediationInfo.ptr_, &userContextToken);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 284;
    goto LABEL_13;
  }
  v9 = remediationInfo.ptr_->get_PackageStatus(remediationInfo.ptr_, &appxPackageStatus);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = 285;
    goto LABEL_13;
  }
  if ( (aoi & 0x10003) == 0 && (aoi & 0x80000) == 0 )
  {
    if ( CompareStringOrdinal(appUserModelId, -1, L"Microsoft.WindowsStore_8wekyb3d8bbwe!App", -1, 1) != 2
      || result == -2147023636
      || result == -2144927149 )
    {
      v14 = MaybeShowActivationErrorPopupIfCritical(result, v11, appUserModelId, &dismissMethod);
      v8 = v14;
      if ( v14 < 0 && ShouldLaunchStoreForError(v14) )
        v8 = LaunchStoreForError(
               v15,
               packageFullName.m_ptr,
               appUserModelId,
               appxPackageStatus,
               (PackageOrigin)bIgnoreCase,
               userContextToken);
      goto LABEL_26;
    }
    if ( result == -2147009284 )
    {
      v13 = AttemptStoreRepairAsync();
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x134u,
          "shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          v13);
    }
  }
  v8 = result;
LABEL_26:
  if ( packageFullName.m_ptr )
    CoTaskMemFree(packageFullName.m_ptr);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&remediationInfo);
  return v8;
}
