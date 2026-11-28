/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x1803D69C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180097940 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180097940.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B083C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UISnapAssistViewController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180335650 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$Interf_ea_180335650.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180335A8C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microso.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa_____lambda_cff60705464072eed0417de7545629fa___ @ 0x1803D5F70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___--CTaskW.c)
 *     _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1803D63B0 (_lambda_cff60705464072eed0417de7545629fa_--__lambda_cff60705464072eed0417de7545629fa_.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(
        EDPNotificationHost *this,
        HWND__ *ownerWindow,
        EDP_POLICY_RESULT dialogType,
        const wchar_t *dialogText,
        IAppLayoutItem *asyncCallback)
{
  IAppLayoutItem *v5; // rdi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *p_m_wnfDialogCancelSubscription; // rbx
  unsigned __int64 cchStringData; // rax
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v13; // rax
  Windows::Internal::IComPoolTask *v14; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v16; // edi
  wil::move_on_copy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > stringCopy; // [rsp+30h] [rbp-29h] BYREF
  __int16 v19; // [rsp+50h] [rbp-9h]
  _QWORD v20[3]; // [rsp+58h] [rbp-1h] BYREF
  char v21; // [rsp+70h] [rbp+17h]
  char v22; // [rsp+71h] [rbp+18h]
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v23; // [rsp+78h] [rbp+1Fh]
  HWND__ *v24; // [rsp+80h] [rbp+27h]
  EDP_POLICY_RESULT v25; // [rsp+88h] [rbp+2Fh]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v26; // [rsp+90h] [rbp+37h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+57h]
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v28; // [rsp+B8h] [rbp+5Fh] BYREF

  v5 = asyncCallback;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&asyncCallback);
  p_m_wnfDialogCancelSubscription = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1].m_wnfDialogCancelSubscription;
  if ( p_m_wnfDialogCancelSubscription )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(p_m_wnfDialogCancelSubscription);
  memset(&stringCopy._cchStringData, 0, 24);
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&stringCopy._cchStringData,
    dialogText,
    0xFFFFFFFFFFFFFFFFuLL);
  v20[1] = stringCopy._cchStringDataCapacity;
  v20[2] = *(_QWORD *)&stringCopy.m_copied;
  cchStringData = stringCopy._cchStringData;
  memset(&stringCopy._cchStringData, 0, 24);
  v20[0] = cchStringData;
  v21 = 0;
  v22 = HIBYTE(v19) + 1;
  LOBYTE(v19) = 1;
  v23 = p_m_wnfDialogCancelSubscription;
  if ( p_m_wnfDialogCancelSubscription )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<ISnapAssistViewController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(p_m_wnfDialogCancelSubscription);
  v24 = ownerWindow;
  v25 = dialogType;
  v26.ptr_ = v5;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
  pTask = 0LL;
  v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x50uLL, &std::nothrow);
  if ( v13 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa_____lambda_cff60705464072eed0417de7545629fa___(
      v13,
      (__int64)v20);
    pTask = v14;
  }
  v28.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v16 = Windows::Internal::ComTaskPool::RunTask(STA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v28);
  lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_((__int64)v20);
  if ( v16 >= 0 )
    v16 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x14Au,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v16);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&stringCopy._cchStringData);
  if ( p_m_wnfDialogCancelSubscription )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IEDPNotificationHost,Microsoft::WRL::Details::InterfaceList<IEnterpriseIdChangeNotificationProvider,Microsoft::WRL::Details::InterfaceList<IPopupCommandHandler,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)p_m_wnfDialogCancelSubscription);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((Microsoft::WRL::ComPtr<IAsyncCallback> *)&asyncCallback);
  return (unsigned int)v16;
}
