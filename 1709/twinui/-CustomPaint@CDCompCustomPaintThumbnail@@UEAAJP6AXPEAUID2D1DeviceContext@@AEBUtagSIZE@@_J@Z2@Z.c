/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x1800E2E40
 * Callers:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800C4C98 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009FA10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThu.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800C98C0 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ??$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800E3040 (--$LambdaCustomPaintProc@V_lambda_a818a4d1196700db3f726f95e02b7ab7_@@PEAUID2D1DeviceContext@@@@Y.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *pfn)(ID2D1DeviceContext *, const tagSIZE *, __int64),
        __int64 lParam)
{
  _QWORD *v3; // rbx
  __int64 (__fastcall *v7)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v8; // rcx
  IDCompBatcher *v9; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  long double v11; // rcx
  int v12; // ebx
  long double *p_opacity; // rdx
  ID2D1DeviceContext *ptr; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<ID2D1DeviceContext> spD2DContext; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT pointOffset; // [rsp+38h] [rbp-48h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+40h] [rbp-40h] BYREF
  __int128 v20; // [rsp+58h] [rbp-28h] BYREF
  float x; // [rsp+68h] [rbp-18h]
  float y; // [rsp+6Ch] [rbp-14h]

  v3 = &this[-1].gap248;
  batch.spThis.ptr_ = (CDCompCustomPaintThumbnail *)((char *)this - 24);
  if ( this != (CDCompCustomPaintThumbnail *)24 )
  {
    v7 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *))(*v3 + 8LL);
    v8 = (CDCompCustomPaintThumbnail *)((char *)this - 24);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef(v8);
    else
      v7(v8);
  }
  v9 = (IDCompBatcher *)v3[57];
  if ( v9 )
    v9->AddRef(v9);
  batch.batcher._spBatcher.ptr_ = v9;
  if ( v9 )
    v9->AddRef(v9);
  batch.batcher._spAnimationCallback.ptr_ = 0LL;
  if ( v9 )
  {
    BeginUpdates = v9->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates((CSwitchThumbnailDeviceManager *)v9, &GUID_NULL);
    else
      BeginUpdates(v9, &GUID_NULL);
    v9->Release(v9);
  }
  v11 = this->_scale[1];
  spD2DContext.ptr_ = 0LL;
  pointOffset = 0LL;
  v12 = (*(__int64 (__fastcall **)(long double, _QWORD, GUID *, Microsoft::WRL::ComPtr<ID2D1DeviceContext> *, tagPOINT *))(**(_QWORD **)&v11 + 24LL))(
          COERCE_LONG_DOUBLE(*(_QWORD *)&v11),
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
    p_opacity = &this->_opacity;
    if ( pfn == LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *> )
      LambdaCustomPaintProc<_lambda_a818a4d1196700db3f726f95e02b7ab7_,ID2D1DeviceContext *>(
        spD2DContext.ptr_,
        (const tagSIZE *)p_opacity,
        lParam);
    else
      pfn(spD2DContext.ptr_, (const tagSIZE *)p_opacity, lParam);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_scale[1] + 32LL))(*(_QWORD *)&this->_scale[1]);
  }
  ptr = spD2DContext.ptr_;
  if ( spD2DContext.ptr_ )
  {
    spD2DContext.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  if ( batch.spThis.ptr_ )
  {
    Release = (void (*)(void))batch.spThis.ptr_->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)batch.spThis.ptr_);
    else
      Release();
  }
  return (unsigned int)v12;
}
