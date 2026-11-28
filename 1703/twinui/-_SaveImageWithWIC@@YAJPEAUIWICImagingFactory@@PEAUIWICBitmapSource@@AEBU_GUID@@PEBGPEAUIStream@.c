/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18037A2F4
 * Callers:
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::operator() @ 0x180376B18 (_lambda_db52d903f89c4305ddc399af05c298fe_--operator().c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1803F205C (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x1804ABBDC (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804E0A30 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802E0450 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _SaveImageWithWIC(
        IWICImagingFactory *pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        IStream *pszImagePath,
        const wchar_t *pStream,
        IStream *pWICImagingFactory_0)
{
  IStream *v7; // rsi
  int Instance; // edi
  IStream *ptr; // rbx
  _GUID v11; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IStream> spImageStream; // [rsp+98h] [rbp+48h] BYREF

  spStream.ptr_ = pszImagePath;
  v7 = pWICImagingFactory_0;
  if ( pStream || pWICImagingFactory_0 )
    Instance = 0;
  else
    Instance = -2147024809;
  spWICImagingFactory.ptr_ = pWICImagingFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spWICImagingFactory);
  if ( !spWICImagingFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&spWICImagingFactory.ptr_);
  }
  if ( Instance >= 0 )
  {
    spImageStream.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageStream);
    v11 = GUID_WICPixelFormat32bppBGRA;
    Instance = GetStreamOfWICBitmapSourceWithOptions(
                 (IStream **)spWICImagingFactory.ptr_,
                 pWICBitmapSource,
                 &GUID_ContainerFormatPng,
                 &v11,
                 None,
                 &spImageStream.ptr_);
    if ( Instance >= 0 )
    {
      spStream.ptr_ = v7;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spStream);
      if ( !spStream.ptr_ )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
        Instance = SHCreateStreamOnFileEx(pStream, 0x1002u, 0x80u, 1, 0LL, &spStream.ptr_);
      }
      if ( Instance >= 0 )
      {
        ptr = spImageStream.ptr_;
        Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))spImageStream.ptr_->Seek)(
                     spImageStream.ptr_,
                     (_LARGE_INTEGER)`GetStreamOfWICBitmapSourceWithOptions'::`23'::lnBeginning.QuadPart,
                     0,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = ptr->CopyTo(ptr, spStream.ptr_, `_SaveImageWithWIC'::`20'::lnbuffer, 0LL, 0LL);
          if ( Instance >= 0 && !v7 )
            Instance = spStream.ptr_->Commit(spStream.ptr_, 0);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICImagingFactory);
  return (unsigned int)Instance;
}
