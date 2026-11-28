/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x1801ACF90
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801ACF80 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        Windows::ApplicationModel::Actions::IHostedFlyoutOperation *pHostedFlyoutOperation)
{
  int v4; // ebx
  IObjectProvider *ptr; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  Microsoft::WRL::ComPtr<IPopupBase> spPopupBase; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IObjectProvider> spObjProvider; // [rsp+50h] [rbp+18h] BYREF

  spObjProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjProvider);
  v4 = pHostedFlyoutOperation->QueryInterface(
         pHostedFlyoutOperation,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         (void **)&spObjProvider);
  if ( v4 >= 0 )
  {
    spPopupBase.ptr_ = 0LL;
    ptr = spObjProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
    v4 = ptr->QueryObject(
           ptr,
           &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           (void **)&spPopupBase.ptr_);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
             v6,
             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             spPopupBase.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupBase);
    if ( v4 >= 0 )
      v4 = AgileGitPtr::Initialize(
             (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,1>,
             v7,
             &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
             pHostedFlyoutOperation);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjProvider);
  return (unsigned int)v4;
}
