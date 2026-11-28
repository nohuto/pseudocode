/*
 * XREFs of ?ConvertIWICBitmapSourceTo32bppHBITMAP@@YAJPEAUIWICBitmapSource@@PEAUIWICImagingFactory@@PEAPEAUHBITMAP__@@@Z @ 0x1802E6300
 * Callers:
 *     ?_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBitmap@@@Z @ 0x18046821C (-_LoadBitmapFromStreamDetectCodec@CTransportControlsElement@@AEAAJPEAUIStream@@PEAPEAUISharedBit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1800CE48C (-Convert32bppIWICBitmapSourceToHBITMAP@@YAJPEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ConvertIWICBitmapSourceTo32bppHBITMAP(
        ITaskService *pBitmapSource,
        IWICImagingFactory *pImagingFactory,
        HBITMAP__ **phbmp)
{
  IWICBitmapSource_vtbl *v6; // rax
  IWICBitmapSource *ptr; // rbx
  int v8; // edi
  __int64 v9; // rcx
  IWICBitmapSource_vtbl *v10; // rax
  Microsoft::WRL::ComPtr<IWICBitmapSource> spBitmapSourceConverted; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+50h] [rbp-11h] BYREF
  GUID v14; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v15[2]; // [rsp+68h] [rbp+7h] BYREF

  *phbmp = 0LL;
  v13.ptr_ = 0LL;
  v14 = GUID_WICPixelFormat32bppBGRA;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = (IWICBitmapSource_vtbl *)pBitmapSource->__vftable;
  ptr = 0LL;
  v13.ptr_ = 0LL;
  v8 = v6->GetPixelFormat((IWICBitmapSource *)pBitmapSource, (_GUID *)v15);
  v9 = v15[0] - *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1;
  if ( v15[0] == *(_QWORD *)&GUID_WICPixelFormat32bppBGRA.Data1 )
    v9 = v15[1] - *(_QWORD *)v14.Data4;
  if ( v9 )
  {
    spBitmapSourceConverted.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
    v8 = pImagingFactory->CreateFormatConverter(pImagingFactory, (IWICFormatConverter **)&spBitmapSourceConverted);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IWICBitmapSource *, ITaskService *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))spBitmapSourceConverted.ptr_->__vftable[1].QueryInterface)(
             spBitmapSourceConverted.ptr_,
             pBitmapSource,
             &v14,
             0LL,
             0LL,
             0LL,
             0);
      if ( v8 >= 0 )
      {
        ptr = spBitmapSourceConverted.ptr_;
        spBitmapSourceConverted.ptr_ = 0LL;
        v13.ptr_ = (ITaskService *)ptr;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBitmapSourceConverted);
  }
  else
  {
    v10 = (IWICBitmapSource_vtbl *)pBitmapSource->__vftable;
    ptr = (IWICBitmapSource *)pBitmapSource;
    v13.ptr_ = pBitmapSource;
    v10->AddRef(pBitmapSource);
  }
  if ( v8 >= 0 )
    v8 = Convert32bppIWICBitmapSourceToHBITMAP(ptr, phbmp);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v8;
}
