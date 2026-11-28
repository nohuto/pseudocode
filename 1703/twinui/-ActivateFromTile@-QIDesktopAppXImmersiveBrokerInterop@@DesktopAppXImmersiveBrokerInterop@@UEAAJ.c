/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801FBFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x1801FB934 (--$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA-AV01@AEAPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x1801FB9AC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_209598155c50607f51ba742ec2ad40fc___.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801FBB10 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_1801FBB10.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801FBBDC (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x1801FC7C8 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall _ActivateFromTile__QIDesktopAppXImmersiveBrokerInterop__DesktopAppXImmersiveBrokerInterop__UEAAJPEBG00_Z(
        DesktopAppXImmersiveBrokerInterop *this,
        const wchar_t *applicationUserModelId,
        const wchar_t *entryPoint,
        unsigned __int64 arguments)
{
  Windows::Foundation::IUriRuntimeClass *ptr; // rbx
  HRESULT v8; // eax
  const wchar_t *StringRawBuffer; // rax
  int v10; // eax
  CMarshaledInterface::CMarshalStream *v11; // rcx
  HRESULT v12; // eax
  DWORD CurrentThreadId; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v14; // rax
  HRESULT v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  CMarshaledInterface marshalledShellItem; // [rsp+30h] [rbp-2E8h] BYREF
  Microsoft::WRL::Wrappers::HString uriString; // [rsp+38h] [rbp-2E0h] BYREF
  MARSHAL_KIND arg3[2]; // [rsp+40h] [rbp-2D8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItemToExecute; // [rsp+48h] [rbp-2D0h] BYREF
  IUnknown *arg2; // [rsp+50h] [rbp-2C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> itemUri; // [rsp+58h] [rbp-2C0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-2B8h]
  DesktopAppXImmersiveBrokerInterop::ActivateFromTile::__l3::<lambda_209598155c50607f51ba742ec2ad40fc> v25; // [rsp+70h] [rbp-2A8h] BYREF
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile activity; // [rsp+1B0h] [rbp-168h] BYREF
  void *retaddr; // [rsp+318h] [rbp+0h]

  v24 = -2LL;
  *(_QWORD *)arg3 = applicationUserModelId;
  try
  {
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::Start<unsigned short const * &>(
      &activity,
      (const wchar_t **)arg3,
      (bool)entryPoint);
    CreateAppLaunchUriFromComponents(
      &itemUri,
      applicationUserModelId,
      entryPoint,
      (const wchar_t *)(arguments & -(__int64)(arguments != 0)));
    ptr = itemUri.ptr_;
    WindowsDeleteString(0LL);
    uriString.hstr_ = 0LL;
    v8 = ptr->get_AbsoluteUri(ptr, &uriString.hstr_);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x16u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v8);
    shellItemToExecute.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItemToExecute);
    StringRawBuffer = WindowsGetStringRawBuffer(uriString.hstr_, 0LL);
    v10 = SHCreateItemFromParsingName(
            StringRawBuffer,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&shellItemToExecute.ptr_);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x18u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v10);
    marshalledShellItem._spMarshal.ptr_ = 0LL;
    arg3[0] = MK_STRONG;
    arg2 = shellItemToExecute.ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalledShellItem);
    v11 = marshalledShellItem._spMarshal.ptr_;
    if ( marshalledShellItem._spMarshal.ptr_ )
    {
      marshalledShellItem._spMarshal.ptr_ = 0LL;
      v11->Release(v11);
    }
    v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &marshalledShellItem._spMarshal.ptr_,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &arg2,
            arg3);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1Au, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v12);
    v25.marshalledShellItem = marshalledShellItem;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v25);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v25.activity,
      &activity);
    v25.activity.__vftable = (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    v14 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_209598155c50607f51ba742ec2ad40fc___(
            (Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&arg2,
            &v25);
    v15 = Windows::Internal::ComTaskPool::RunTask(
            STA,
            (Windows::Internal::TaskOptions)16,
            CurrentThreadId,
            0,
            v14->ptr_,
            0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *)&arg2);
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v15);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(&v25.activity);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&v25);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshalledShellItem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItemToExecute);
    WindowsDeleteString(uriString.hstr_);
    uriString.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemUri);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(&activity);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x35u,
                           "shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           v16);
  }
  return result;
}
