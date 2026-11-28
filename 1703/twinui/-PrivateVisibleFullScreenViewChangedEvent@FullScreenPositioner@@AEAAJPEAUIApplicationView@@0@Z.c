/*
 * XREFs of ?PrivateVisibleFullScreenViewChangedEvent@FullScreenPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180280514
 * Callers:
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180280704 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___ @ 0x18027F5E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent(
        FullScreenPositioner *this,
        IApplicationView *oldView,
        IApplicationView *newView)
{
  int Service; // eax
  int v7; // ebx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  int v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  Windows::Internal::TaskApartment v12; // ecx
  Microsoft::WRL::ComPtr<IFullScreenPositionerPrivateNotification> tabletModePositioner; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *arg2[2]; // [rsp+28h] [rbp-28h] BYREF
  FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent::__l2::<lambda_cafdc4380dd9fdba715c2529bf7bdc89> v16; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  MARSHAL_KIND arg3; // [rsp+70h] [rbp+20h] BYREF
  CMarshaledInterface marshaledTabletModePositioner; // [rsp+88h] [rbp+38h] BYREF

  arg2[1] = (IUnknown *)-2LL;
  tabletModePositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
              (void **)&tabletModePositioner.ptr_);
  v7 = Service;
  if ( Service >= 0 )
  {
    marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
    arg3 = MK_STRONG;
    arg2[0] = tabletModePositioner.ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshaledTabletModePositioner);
    ptr = marshaledTabletModePositioner._spMarshal.ptr_;
    if ( marshaledTabletModePositioner._spMarshal.ptr_ )
    {
      marshaledTabletModePositioner._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &marshaledTabletModePositioner._spMarshal.ptr_,
           &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
           arg2,
           &arg3);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v16.marshaledTabletModePositioner = marshaledTabletModePositioner;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v16);
      v16.oldView = oldView;
      v16.newView = newView;
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_cafdc4380dd9fdba715c2529bf7bdc89___(v12, &v16);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&v16);
      if ( v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_11;
      }
      v10 = v7;
      v11 = 669;
    }
    else
    {
      v10 = v9;
      v11 = 660;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      v10);
LABEL_11:
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&marshaledTabletModePositioner);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x292u,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    Service);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositioner);
  return (unsigned int)v7;
}
