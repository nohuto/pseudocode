/*
 * XREFs of ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800EFC2C
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x1800EFB5C (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOption@@PEAPEAUIWICBitmapSource@@@Z @ 0x1800EFE48 (-ConvertHBITMAPToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@W4WICBitmapAlphaChannelOpt.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1800EFF28 (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ScaleBitmap(HBITMAP__ *hbmp, unsigned int cxy, HBITMAP__ **phbmp)
{
  HRESULT Instance; // edi
  IWICBitmapSource *ptr; // rsi
  IWICBitmapScaler *v8; // r14
  IWICBitmapSource *v9; // rcx
  IWICBitmapSource *v10; // rbx
  IWICBitmapSource_vtbl *v11; // rax
  __int64 v12; // rcx
  IWICBitmapSource *v13; // rcx
  IWICBitmapSource *v14; // rcx
  IWICBitmapSource *v15; // rcx
  IWICBitmapScaler *v16; // rcx
  Microsoft::WRL::ComPtr<IWICImagingFactory> spif; // [rsp+48h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapScaler> spScaler; // [rsp+50h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapDest; // [rsp+58h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSource; // [rsp+60h] [rbp-31h] BYREF
  IWICBitmapSource *ppWICBitmapSource; // [rsp+68h] [rbp-29h] BYREF
  GUID v23; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v24[2]; // [rsp+88h] [rbp-9h] BYREF

  *phbmp = 0LL;
  spScaler.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)&spScaler.ptr_);
  if ( Instance >= 0 )
  {
    ppWICBitmapSource = 0LL;
    Instance = ConvertHBITMAPToWICBitmap(
                 (IWICImagingFactory *)spScaler.ptr_,
                 hbmp,
                 WICBitmapUseAlpha,
                 &ppWICBitmapSource);
    if ( Instance >= 0 )
    {
      spBitmapDest.ptr_ = 0LL;
      Instance = ((__int64 (__fastcall *)(IWICBitmapScaler *, Microsoft::WRL::ComPtr<IWICBitmapSource> *))spScaler.ptr_->__vftable[1].Release)(
                   spScaler.ptr_,
                   &spBitmapDest);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IWICBitmapSource *, IWICBitmapSource *, _QWORD, _QWORD, int))spBitmapDest.ptr_->__vftable[1].QueryInterface)(
                     spBitmapDest.ptr_,
                     ppWICBitmapSource,
                     cxy,
                     cxy,
                     3);
        if ( Instance >= 0 )
        {
          spBitmapSource.ptr_ = 0LL;
          Instance = spBitmapDest.ptr_->QueryInterface(
                       spBitmapDest.ptr_,
                       &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                       (void **)&spBitmapSource);
          if ( Instance >= 0 )
          {
            ptr = spBitmapSource.ptr_;
            v8 = spScaler.ptr_;
            v9 = spBitmapSource.ptr_;
            *phbmp = 0LL;
            v10 = 0LL;
            v11 = v9->__vftable;
            v23 = GUID_WICPixelFormat32bppBGRA;
            Instance = v11->GetPixelFormat(v9, (_GUID *)v24);
            v12 = v24[0] - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
            if ( v24[0] == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
              v12 = v24[1] - *(_QWORD *)v23.Data4;
            if ( v12 )
            {
              spif.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spif);
              Instance = ((__int64 (__fastcall *)(IWICBitmapScaler *, Microsoft::WRL::ComPtr<IWICImagingFactory> *))v8->__vftable[1].AddRef)(
                           v8,
                           &spif);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IWICImagingFactory *, IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))spif.ptr_->CreateEncoder)(
                             spif.ptr_,
                             ptr,
                             &v23,
                             0LL,
                             0LL,
                             0LL,
                             0);
                if ( Instance >= 0 )
                {
                  v10 = (IWICBitmapSource *)spif.ptr_;
                  spif.ptr_ = 0LL;
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spif);
            }
            else
            {
              v10 = ptr;
              ptr->AddRef(ptr);
            }
            if ( Instance >= 0 )
              Instance = Convert32bppIWICBitmapSourceToHBITMAP(v10, phbmp);
            if ( v10 )
              v10->Release(v10);
          }
          v13 = spBitmapSource.ptr_;
          if ( spBitmapSource.ptr_ )
          {
            spBitmapSource.ptr_ = 0LL;
            v13->Release(v13);
          }
        }
      }
      v14 = spBitmapDest.ptr_;
      if ( spBitmapDest.ptr_ )
      {
        spBitmapDest.ptr_ = 0LL;
        v14->Release(v14);
      }
    }
    v15 = ppWICBitmapSource;
    if ( ppWICBitmapSource )
    {
      ppWICBitmapSource = 0LL;
      v15->Release(v15);
    }
  }
  v16 = spScaler.ptr_;
  if ( spScaler.ptr_ )
  {
    spScaler.ptr_ = 0LL;
    v16->Release(v16);
  }
  return (unsigned int)Instance;
}
