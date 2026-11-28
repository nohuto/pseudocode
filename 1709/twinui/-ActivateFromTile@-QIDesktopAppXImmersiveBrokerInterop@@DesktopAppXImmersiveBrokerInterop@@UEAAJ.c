/*
 * XREFs of ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801DD8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D8C6C (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___ @ 0x1801DCF3C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___--CTaskW.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801DD3C8 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para_ea_1801DD3C8.c)
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801DD4A8 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x1801DDD6C (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 *     ?CreateAppLaunchUriFromComponents@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBG00@Z @ 0x1801DE0F0 (-CreateAppLaunchUriFromComponents@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Micr.c)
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
  HRESULT v11; // eax
  DWORD CurrentThreadId; // edi
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v14; // rax
  Windows::Internal::IComPoolTask *v15; // rax
  HRESULT v16; // ebx
  IAppLayoutItem *v17; // rcx
  CMarshaledInterface::CMarshalStream *v18; // rcx
  const char *v19; // r9
  __int64 result; // rax
  CMarshaledInterface marshalledShellItem; // [rsp+30h] [rbp-2E8h] BYREF
  MARSHAL_KIND v22; // [rsp+38h] [rbp-2E0h] BYREF
  Microsoft::WRL::Wrappers::HString uriString; // [rsp+40h] [rbp-2D8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItemToExecute; // [rsp+48h] [rbp-2D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v25; // [rsp+50h] [rbp-2C8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> itemUri; // [rsp+58h] [rbp-2C0h] BYREF
  IUnknown *v27[2]; // [rsp+60h] [rbp-2B8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v28; // [rsp+70h] [rbp-2A8h] BYREF
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v29; // [rsp+78h] [rbp-2A0h] BYREF
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile activity; // [rsp+1B0h] [rbp-168h] BYREF
  void *retaddr; // [rsp+318h] [rbp+0h]

  v27[1] = (IUnknown *)-2LL;
  try
  {
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "ImmersiveInterop_ActivateFromTile",
      (bool)entryPoint);
    activity.__vftable = (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::StartActivity(&activity, applicationUserModelId);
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
    v22 = MK_STRONG;
    v27[0] = shellItemToExecute.ptr_;
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &marshalledShellItem._spMarshal.ptr_,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            v27,
            &v22);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1Au, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v11);
    v28.ptr_ = (IAppLayoutItem *)marshalledShellItem._spMarshal.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v28);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v29,
      &activity);
    v29.__vftable = (wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
    CurrentThreadId = GetCurrentThreadId();
    pTask = 0LL;
    v14 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x150uLL, &std::nothrow);
    if ( v14 )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc_____lambda_209598155c50607f51ba742ec2ad40fc___(
        v14,
        (__int64)&v28);
      pTask = v15;
    }
    v25.ptr_ = pTask;
    v16 = Windows::Internal::ComTaskPool::RunTask(
            STA,
            (Windows::Internal::TaskOptions)16,
            CurrentThreadId,
            0,
            (Windows::Internal::ComTaskPool::CThread *)pTask,
            0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v25);
    if ( v16 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v16);
    DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)&v29);
    v17 = v28.ptr_;
    if ( v28.ptr_ )
    {
      v28.ptr_ = 0LL;
      v17->Release(v17);
    }
    v18 = marshalledShellItem._spMarshal.ptr_;
    if ( marshalledShellItem._spMarshal.ptr_ )
    {
      marshalledShellItem._spMarshal.ptr_ = 0LL;
      v18->Release(v18);
    }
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
                           v19);
  }
  return result;
}
