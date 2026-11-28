/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800DCEF0
 * Callers:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800E0618 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ??$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800DD110 (--$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@Y.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800E5E00 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800E6020 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801862E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_1801862E0.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *pfn)(ID2D1DeviceContext *, const tagSIZE *, __int64),
        __int64 lParam)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rdi
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v8; // rcx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  long double opacity; // rcx
  int v12; // r15d
  const tagSIZE *v13; // rdx
  ID2D1DeviceContext *v14; // rcx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<ID2D1DeviceContext> spD2DContext; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT pointOffset; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  float x; // [rsp+50h] [rbp-10h]
  float y; // [rsp+54h] [rbp-Ch]

  v3 = (CDCompCustomPaintThumbnail *)((char *)this - 16);
  if ( this != (CDCompCustomPaintThumbnail *)16 )
  {
    AddRef = v3->AddRef;
    v8 = (CDCompCustomPaintThumbnail *)((char *)this - 16);
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v8);
    else
      AddRef(v8);
  }
  ptr = (CSwitchThumbnailDeviceManager *)v3->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef((IObjectWithSite *)v3->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    SetSite = ptr->SetSite;
    if ( (char *)SetSite == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(ptr, &GUID_NULL);
    else
      SetSite(ptr, (IUnknown *)&GUID_NULL);
    ptr->Release(ptr);
  }
  opacity = this->_opacity;
  spD2DContext.ptr_ = 0LL;
  pointOffset = 0LL;
  v12 = (*(__int64 (__fastcall **)(long double, _QWORD, GUID *, Microsoft::WRL::ComPtr<ID2D1DeviceContext> *, tagPOINT *))(**(_QWORD **)&opacity + 24LL))(
          COERCE_LONG_DOUBLE(*(_QWORD *)&opacity),
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &spD2DContext,
          &pointOffset);
  if ( v12 >= 0 )
  {
    x = (float)pointOffset.x;
    y = (float)pointOffset.y;
    v20 = _xmm;
    spD2DContext.ptr_->SetTransform(spD2DContext.ptr_, (const D2D_MATRIX_3X2_F *)&v20);
    spD2DContext.ptr_->Clear(spD2DContext.ptr_, 0LL);
    v13 = (const tagSIZE *)&this->gap238;
    if ( pfn == LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *> )
      LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *>(
        spD2DContext.ptr_,
        v13,
        lParam);
    else
      pfn(spD2DContext.ptr_, v13, lParam);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_opacity + 32LL))(*(_QWORD *)&this->_opacity);
  }
  v14 = spD2DContext.ptr_;
  if ( spD2DContext.ptr_ )
  {
    spD2DContext.ptr_ = 0LL;
    v14->Release(v14);
  }
  if ( ptr )
  {
    GetSite = ptr->GetSite;
    if ( (char *)GetSite == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(ptr, 0);
    else
      ((void (__fastcall *)(CSwitchThumbnailDeviceManager *, _QWORD))GetSite)(ptr, 0LL);
    ptr->Release(ptr);
  }
  Release = v3->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  else
    Release(v3);
  return (unsigned int)v12;
}
