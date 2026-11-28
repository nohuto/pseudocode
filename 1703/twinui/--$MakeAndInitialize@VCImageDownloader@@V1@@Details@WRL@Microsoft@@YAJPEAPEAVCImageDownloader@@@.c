/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x18020876C
 * Callers:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802159D0 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImageDownloader@@QEAA@XZ @ 0x18021DE58 (--0CImageDownloader@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader>(
        CImageDownloader **ppvObject)
{
  unsigned int v1; // edi
  CImageDownloader *v3; // rax
  CImageDownloader *v4; // rax
  CImageDownloader *v5; // rbx
  Microsoft::WRL::ComPtr<CImageDownloader> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v3 = (CImageDownloader *)operator new(0x60uLL, &std::nothrow);
  if ( v3 )
  {
    CImageDownloader::CImageDownloader(v3);
    v5 = v4;
    object.ptr_ = v4;
    v4->_dwBackgroundThreadContext = GetCurrentThreadId();
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
    *ppvObject = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v1;
}
