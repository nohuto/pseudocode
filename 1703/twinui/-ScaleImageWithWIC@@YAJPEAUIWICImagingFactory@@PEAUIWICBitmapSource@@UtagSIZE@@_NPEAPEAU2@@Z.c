/*
 * XREFs of ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015D64
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18001CE84 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 *     ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x1803F205C (-SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1804AA800 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180015E3C (-ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolation.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180015F4C (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ScaleImageWithWIC(
        IWICBitmapSource **pWICImagingFactory,
        IWICBitmapSource *pWICBitmapSource,
        tagSIZE size,
        bool fMaintainProportions,
        IWICBitmapSource **ppWICBitmapSource)
{
  IWICBitmapSource **ppWICScaledBitmapSource; // rsi
  WICBitmapDitherType v9; // r9d
  HRESULT Instance; // edi
  _GUID v12; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> spWICBitmapSource32bppPBGRA; // [rsp+70h] [rbp+20h] BYREF

  ppWICScaledBitmapSource = ppWICBitmapSource;
  *ppWICBitmapSource = 0LL;
  ppWICBitmapSource = pWICImagingFactory;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppWICBitmapSource);
  if ( ppWICBitmapSource
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppWICBitmapSource),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)&ppWICBitmapSource),
        Instance >= 0) )
  {
    spWICBitmapSource32bppPBGRA.ptr_ = 0LL;
    v12 = GUID_WICPixelFormat32bppPBGRA;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource32bppPBGRA);
    Instance = ConvertWICBitmapPixelFormat(
                 (IWICImagingFactory *)ppWICBitmapSource,
                 pWICBitmapSource,
                 &v12,
                 v9,
                 &spWICBitmapSource32bppPBGRA.ptr_);
    if ( Instance >= 0 )
      Instance = ScaleWICBitmapSource(
                   (IWICImagingFactory *)ppWICBitmapSource,
                   spWICBitmapSource32bppPBGRA.ptr_,
                   WICBitmapInterpolationModeFant,
                   size,
                   fMaintainProportions,
                   ppWICScaledBitmapSource);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWICBitmapSource32bppPBGRA);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppWICBitmapSource);
  return (unsigned int)Instance;
}
