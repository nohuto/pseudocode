/*
 * XREFs of ?CreateVisualFromBitmap@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1Bitmap1@@AEBUtagSIZE@@PEAPEAUIDCompositionVisual@@@Z @ 0x18049CEA4
 * Callers:
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x18049B1B8 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::CreateVisualFromBitmap(
        ImageLoaders::CDCompVisualImageLoader *this,
        ID2D1Bitmap1 *pBitmap,
        const tagSIZE *size,
        IDCompositionVisual **ppVisual)
{
  IDCompositionDevice *ptr; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  IDCompositionDevice *v11; // rbx
  char v12; // si
  HRESULT v13; // eax
  IDCompositionSurface *v14; // rbx
  HRESULT v15; // eax
  ID2D1DeviceContext *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  ID2D1DeviceContext *v19; // rcx
  ID2D1DeviceContext *v20; // rcx
  float cx; // xmm0_4
  __m128i v22; // xmm1
  IDCompositionVisual *v23; // rax
  Microsoft::WRL::ComPtr<IDCompositionSurface> dCompSurface; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual> visual; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ID2D1Bitmap1> dxgiSurfaceBitmap; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IDXGISurface> dxgiSurface; // [rsp+58h] [rbp-28h] BYREF
  tagPOINT offset; // [rsp+60h] [rbp-20h] BYREF
  __int128 v30; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  *ppVisual = 0LL;
  ptr = this->_dCompDevice.ptr_;
  visual.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visual);
  v9 = ptr->CreateVisual(ptr, &visual.ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    dCompSurface.ptr_ = 0LL;
    v11 = this->_dCompDevice.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dCompSurface);
    v12 = 1;
    v13 = v11->CreateSurface(
            v11,
            size->cx,
            size->cy,
            DXGI_FORMAT_B8G8R8A8_UNORM,
            DXGI_ALPHA_MODE_PREMULTIPLIED,
            &dCompSurface.ptr_);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x81u,
        "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v13);
LABEL_16:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&dCompSurface);
      goto LABEL_17;
    }
    dxgiSurface.ptr_ = 0LL;
    v14 = dCompSurface.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiSurface);
    v15 = v14->BeginDraw(v14, 0LL, &GUID_cafcb56c_6ac3_4889_bf47_9e23bbd260ec, (void **)&dxgiSurface.ptr_, &offset);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x86u,
        "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
        v15);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiSurface);
      goto LABEL_16;
    }
    dxgiSurfaceBitmap.ptr_ = 0LL;
    v16 = this->_d2d1DeviceContext.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiSurfaceBitmap);
    v17 = v16->CreateBitmapFromDxgiSurface(v16, dxgiSurface.ptr_, 0LL, &dxgiSurfaceBitmap.ptr_);
    v10 = v17;
    if ( v17 >= 0 )
    {
      this->_d2d1DeviceContext.ptr_->SetTarget(this->_d2d1DeviceContext.ptr_, dxgiSurfaceBitmap.ptr_);
      this->_d2d1DeviceContext.ptr_->BeginDraw(this->_d2d1DeviceContext.ptr_);
      v19 = this->_d2d1DeviceContext.ptr_;
      v30 = 0uLL;
      v19->Clear(v19, (const _D3DCOLORVALUE *)&v30);
      v20 = this->_d2d1DeviceContext.ptr_;
      cx = (float)size->cx;
      *(float *)&v30 = (float)offset.x;
      v22 = _mm_cvtsi32_si128(size->cy);
      *((float *)&v30 + 2) = cx + (float)offset.x;
      *((float *)&v30 + 1) = (float)offset.y;
      *((float *)&v30 + 3) = _mm_cvtepi32_ps(v22).m128_f32[0] + (float)offset.y;
      ((void (__fastcall *)(ID2D1DeviceContext *, ID2D1Bitmap1 *, __int128 *))v20->DrawBitmap)(v20, pBitmap, &v30);
      this->_d2d1DeviceContext.ptr_->EndDraw(this->_d2d1DeviceContext.ptr_, 0LL, 0LL);
      v12 = 0;
      dCompSurface.ptr_->EndDraw(dCompSurface.ptr_);
      v17 = visual.ptr_->SetContent(visual.ptr_, dCompSurface.ptr_);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v23 = visual.ptr_;
        visual.ptr_ = 0LL;
        v10 = 0;
        *ppVisual = v23;
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dxgiSurfaceBitmap);
        if ( v12 )
          dCompSurface.ptr_->EndDraw(dCompSurface.ptr_);
        goto LABEL_15;
      }
      v18 = 153;
    }
    else
    {
      v18 = 139;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      v17);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7Cu,
    "onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    v9);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&visual);
  return v10;
}
