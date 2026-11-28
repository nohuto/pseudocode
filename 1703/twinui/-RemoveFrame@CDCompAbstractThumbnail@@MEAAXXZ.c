/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ @ 0x1800E3700
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800E0730 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800E7AD4 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 * Callees:
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z @ 0x1800DFE3C (-RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802492CC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  CDCompAbstractThumbnail *v1; // rdi
  unsigned int (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rcx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  IDCompositionVisual2 *v6; // rdx
  IDCompositionVisual2 *v7; // rcx

  v1 = (CDCompAbstractThumbnail *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    AddRef = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v1->AddRef;
    v4 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._scale[1];
    if ( AddRef == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
    else
      AddRef(v4);
  }
  ptr = v1->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef(v1->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    ptr->BeginUpdates(ptr, &GUID_NULL);
    ptr->Release(ptr);
  }
  v6 = this->_spCenteredVisual.ptr_;
  if ( v6 )
  {
    DCompThumbnailFrame::RemoveFromVisual((DCompThumbnailFrame *)&this->_spClip, v6);
    DCompThumbnailFrame::RemoveFromVisual(
      (DCompThumbnailFrame *)&this->_innerFrame.m_verticalEdgeScale,
      this->_spCenteredVisual.ptr_);
    (*(void (__fastcall **)(_QWORD, IDCompositionVisual2 *))(**(_QWORD **)&this[-1]._opacity + 136LL))(
      *(_QWORD *)&this[-1]._opacity,
      this->_spCenteredVisual.ptr_);
    v7 = this->_spCenteredVisual.ptr_;
    if ( v7 )
    {
      this->_spCenteredVisual.ptr_ = 0LL;
      v7->Release(v7);
    }
  }
  if ( ptr )
  {
    ptr->EndUpdates(ptr, 0);
    ptr->Release(ptr);
  }
  v1->Release(v1);
}
