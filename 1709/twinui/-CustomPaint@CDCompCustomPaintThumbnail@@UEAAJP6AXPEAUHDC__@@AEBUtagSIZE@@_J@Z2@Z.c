/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x18022BC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800E6CF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18022B16C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18022B1A4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18022C0A0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *pfn)(HDC__ *, const tagSIZE *, __int64),
        __int64 lParam)
{
  long double v6; // rbx
  int Error; // esi
  int v8; // eax
  HBITMAP__ *handle; // rax
  HDC__ *v10; // rdi
  HGDIOBJ v11; // rbx
  int LastError; // eax
  Microsoft::WRL::ComPtr<IDXGISurface1> spDXGISurface; // [rsp+50h] [rbp-69h] BYREF
  tagPOINT pointOffset; // [rsp+58h] [rbp-61h] BYREF
  HDC__ *hdc; // [rsp+60h] [rbp-59h] BYREF
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits> bmp; // [rsp+68h] [rbp-51h] BYREF
  Microsoft::WRL::Wrappers::CompatibleDC hdcSrc; // [rsp+78h] [rbp-41h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+88h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompCustomPaintThumbnail *)((char *)this - 24));
  v6 = this->_scale[1];
  pointOffset = 0LL;
  spDXGISurface.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXGISurface);
  Error = (*(__int64 (__fastcall **)(long double, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDXGISurface1> *, tagPOINT *))(**(_QWORD **)&v6 + 24LL))(
            COERCE_LONG_DOUBLE(*(_QWORD *)&v6),
            0LL,
            &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
            &spDXGISurface,
            &pointOffset);
  if ( Error >= 0 )
  {
    Error = spDXGISurface.ptr_->GetDC(spDXGISurface.ptr_, 0, &hdc);
    if ( Error < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_scale[1] + 32LL))(*(_QWORD *)&this->_scale[1]);
      goto LABEL_17;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(&hdcSrc, hdc);
    if ( !hdcSrc.handle_ )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_15:
        spDXGISurface.ptr_->ReleaseDC(spDXGISurface.ptr_, 0LL);
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&hdcSrc);
        goto LABEL_16;
      }
    }
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = LODWORD(this->_opacity);
    v8 = -HIDWORD(this->_opacity);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = v8;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    handle = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    bmp.handle_ = handle;
    bmp.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( handle )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_10:
        bmp.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( bmp.handle_
          && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&bmp) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          RaiseException(LastError, 1u, 0, 0LL);
          __debugbreak();
        }
        goto LABEL_15;
      }
      handle = bmp.handle_;
    }
    v10 = hdcSrc.handle_;
    v11 = SelectObject(hdcSrc.handle_, handle);
    pfn(hdcSrc.handle_, (const tagSIZE *)&this->_opacity, lParam);
    BitBlt(
      hdc,
      pointOffset.x,
      pointOffset.y,
      LODWORD(this->_opacity),
      HIDWORD(this->_opacity),
      hdcSrc.handle_,
      0,
      0,
      0xCC0020u);
    SelectObject(v10, v11);
    goto LABEL_10;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDXGISurface);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)Error;
}
