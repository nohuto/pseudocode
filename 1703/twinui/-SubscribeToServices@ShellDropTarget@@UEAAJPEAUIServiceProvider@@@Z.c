/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ @ 0x180077D7C (-InternalRelease@-$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2134 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragViewEventSource@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2500 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDragViewEventSource@@U-$InterfaceList@UIDropOp.c)
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2570 (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1800B26D0 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rdi
  IMarshal *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  const _GUID *v8; // rcx
  int Instance; // eax
  HRESULT (__fastcall *Initialize)(IDragViewEventSource *, IDragViewEventHandler *); // rax
  IDragViewEventHandler *v11; // rdx
  int v12; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>_vtbl *v13; // rcx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1> *v15; // r8
  int Interface; // eax
  const _GUID *v17; // rcx
  unsigned int v19; // edx
  HRESULT v20; // r9d
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDragViewEventSource> spDragViewEventSource; // [rsp+50h] [rbp+8h] BYREF

  p_marshaller = &this->marshaller_;
  ptr = this->marshaller_.ptr_;
  if ( ptr )
  {
    p_marshaller->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = serviceProvider->QueryService(
         serviceProvider,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         (void **)p_marshaller);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Bu,
      "shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      v6);
    return v7;
  }
  spDragViewEventSource.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease((Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *)&spDragViewEventSource);
  Instance = DragViewEventSource_CreateInstance(v8, (void **)&spDragViewEventSource.ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v19 = 63;
LABEL_26:
    v20 = Instance;
    goto LABEL_27;
  }
  Initialize = spDragViewEventSource.ptr_->Initialize;
  v11 = (IDragViewEventHandler *)p_marshaller->ptr_;
  if ( (char *)Initialize == (char *)DragViewEventSource::Initialize )
    v12 = DragViewEventSource::Initialize((DragViewEventSource *)spDragViewEventSource.ptr_, v11);
  else
    v12 = Initialize(spDragViewEventSource.ptr_, v11);
  v7 = v12;
  if ( v12 < 0 )
  {
    v20 = v12;
    v19 = 64;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      v20);
    goto LABEL_17;
  }
  v13 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable;
  if ( v13 )
  {
    this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellDropTarget,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IReentrancyModelProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = 0LL;
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>_vtbl *))v13->QueryInterface
     + 2))(v13);
  }
  QueryInterface = spDragViewEventSource.ptr_->QueryInterface;
  v15 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewEventSource,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewEventSource,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewEventSource,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spDragViewEventSource.ptr_,
                  &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4,
                  (void **)&v15->__vftable);
  else
    Interface = QueryInterface(
                  spDragViewEventSource.ptr_,
                  &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4,
                  (void **)&v15->__vftable);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v20 = Interface;
    v19 = 65;
    goto LABEL_27;
  }
  v17 = *(const _GUID **)&this->gap8;
  if ( v17 )
  {
    *(_QWORD *)&this->gap8 = 0LL;
    (*(void (__fastcall **)(const _GUID *))(*(_QWORD *)&v17->Data1 + 16LL))(v17);
  }
  Instance = DragViewTracker_CreateInstance(v17, (void **)&this->gap8);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v19 = 67;
    goto LABEL_26;
  }
  v7 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease((Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *)&spDragViewEventSource);
  return v7;
}
