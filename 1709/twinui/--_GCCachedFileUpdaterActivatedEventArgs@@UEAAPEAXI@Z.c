/*
 * XREFs of ??_GCCachedFileUpdaterActivatedEventArgs@@UEAAPEAXI@Z @ 0x1803485E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180347B84 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase.c)
 */

CCachedFileUpdaterActivatedEventArgs *__fastcall CCachedFileUpdaterActivatedEventArgs::`scalar deleting destructor'(
        CCachedFileUpdaterActivatedEventArgs *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  WindowsDeleteString(this->m_objectModelAcid.hstr_);
  this->m_objectModelAcid.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_dataProvider);
  ptr = this->_spMarshalOpenUI._spMarshal.ptr_;
  if ( ptr )
  {
    this->_spMarshalOpenUI._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
