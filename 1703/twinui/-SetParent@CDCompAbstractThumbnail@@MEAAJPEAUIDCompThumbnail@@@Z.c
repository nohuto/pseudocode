/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x1800E3E00
 * Callers:
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DD158 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA930 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E0120 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E01C0 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E4240 (-RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800E42F0 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x1800E65B0 (-GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802492CC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, IDCompThumbnail *pParent)
{
  CDCompAbstractThumbnail *v2; // rsi
  unsigned int (__fastcall *AddRef)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v6; // rcx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  IDCompositionScaleTransform *v8; // rcx
  HRESULT (__fastcall *SetCenterX)(IDCompositionScaleTransform *, IDCompositionAnimation *); // rax
  int RootVisual; // eax
  unsigned int v11; // edi
  ISwitchThumbnailFactory *v12; // rcx
  IDCompThumbnailChild *p_spVisual; // rbp
  __int64 (__fastcall *EndUpdates)(CDCompThumbnailBase *, IDCompThumbnailChild *); // rax
  int v15; // eax
  __int64 (__fastcall *AddVisual)(CDCompThumbnailBase *, IDCompThumbnailChild *, bool, IDCompThumbnailChild *); // rax
  int v17; // eax
  IDCompThumbnailParent *v18; // rdx
  IDCompThumbnailParent *v19; // rbp
  ISwitchThumbnailFactory *v20; // rcx
  Microsoft::WRL::ComPtr<IDCompThumbnailParent> spVisualNewParent; // [rsp+50h] [rbp+8h] BYREF

  v2 = (CDCompAbstractThumbnail *)((char *)this - 16);
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    AddRef = (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v2->AddRef;
    v6 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._scale[1];
    if ( AddRef == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    else
      AddRef(v6);
  }
  ptr = v2->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef(v2->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    ptr->BeginUpdates(ptr, &GUID_NULL);
    ptr->Release(ptr);
  }
  spVisualNewParent.ptr_ = 0LL;
  if ( pParent )
  {
    RootVisual = pParent->QueryInterface(
                   pParent,
                   &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   (void **)&spVisualNewParent);
  }
  else
  {
    v8 = this->_outerFrame.m_horizontalEdgeScale.ptr_;
    SetCenterX = v8->SetCenterX;
    if ( (char *)SetCenterX == (char *)CSwitchThumbnailFactory::GetRootVisual )
      RootVisual = CSwitchThumbnailFactory::GetRootVisual((CSwitchThumbnailFactory *)v8, &spVisualNewParent.ptr_);
    else
      RootVisual = SetCenterX(v8, (IDCompositionAnimation *)&spVisualNewParent);
  }
  v11 = RootVisual;
  if ( RootVisual < 0 )
    goto LABEL_32;
  v12 = this->_spWindow.ptr_;
  p_spVisual = (IDCompThumbnailChild *)&this->_spVisual;
  if ( !v2 )
    p_spVisual = 0LL;
  EndUpdates = (__int64 (__fastcall *)(CDCompThumbnailBase *, IDCompThumbnailChild *))v12->EndUpdates;
  if ( (char *)EndUpdates == (char *)CDCompAbstractThumbnail::RemoveVisual )
    v15 = CDCompAbstractThumbnail::RemoveVisual((CDCompAbstractThumbnail *)v12, p_spVisual);
  else
    v15 = EndUpdates == CDCompThumbnailBase::RemoveVisual
        ? CDCompThumbnailBase::RemoveVisual((CDCompThumbnailBase *)v12, p_spVisual)
        : EndUpdates((CDCompThumbnailBase *)v12, p_spVisual);
  v11 = v15;
  if ( v15 < 0 )
    goto LABEL_32;
  AddVisual = (__int64 (__fastcall *)(CDCompThumbnailBase *, IDCompThumbnailChild *, bool, IDCompThumbnailChild *))spVisualNewParent.ptr_->AddVisual;
  if ( (char *)AddVisual == (char *)CDCompAbstractThumbnail::AddVisual )
    v17 = CDCompAbstractThumbnail::AddVisual((CDCompAbstractThumbnail *)spVisualNewParent.ptr_, p_spVisual, 0, 0LL);
  else
    v17 = AddVisual == CDCompThumbnailBase::AddVisual
        ? CDCompThumbnailBase::AddVisual((CDCompThumbnailBase *)spVisualNewParent.ptr_, p_spVisual, 0, 0LL)
        : AddVisual((CDCompThumbnailBase *)spVisualNewParent.ptr_, p_spVisual, 0, 0LL);
  v11 = v17;
  if ( v17 < 0 )
    goto LABEL_32;
  v18 = spVisualNewParent.ptr_;
  if ( this->_spWindow.ptr_ != (ISwitchThumbnailFactory *)spVisualNewParent.ptr_ )
  {
    v19 = spVisualNewParent.ptr_;
    if ( spVisualNewParent.ptr_ )
    {
      spVisualNewParent.ptr_->AddRef(spVisualNewParent.ptr_);
      v18 = spVisualNewParent.ptr_;
    }
    v20 = this->_spWindow.ptr_;
    this->_spWindow.ptr_ = (ISwitchThumbnailFactory *)v19;
    if ( v20 )
    {
      v20->Release(v20);
LABEL_32:
      v18 = spVisualNewParent.ptr_;
    }
  }
  if ( v18 )
  {
    spVisualNewParent.ptr_ = 0LL;
    v18->Release(v18);
  }
  if ( ptr )
  {
    ptr->EndUpdates(ptr, 0);
    ptr->Release(ptr);
  }
  v2->Release(v2);
  return v11;
}
