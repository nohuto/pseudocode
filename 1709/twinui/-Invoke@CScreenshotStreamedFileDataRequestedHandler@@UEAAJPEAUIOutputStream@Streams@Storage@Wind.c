/*
 * XREFs of ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804A3710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHCreateMemoryStream @ 0x180203F54 (SHCreateMemoryStream.c)
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18047459C (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 *     ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x1804A2C64 (-CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z.c)
 */

__int64 __fastcall CScreenshotStreamedFileDataRequestedHandler::Invoke(
        CScreenshotStreamedFileDataRequestedHandler *this,
        Windows::Storage::Streams::IOutputStream *pOutputStream)
{
  IWICImagingFactory *v4; // rcx
  int v5; // ebx
  const _GUID *v6; // r8
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+40h] [rbp+18h] BYREF

  spStream.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  v5 = SHCreateMemoryStream(0LL, 0, &spStream.ptr_);
  if ( v5 >= 0 )
  {
    v5 = SaveImageWithWIC(v4, this->_spshbmpScreenshot.ptr_->_obj, v6, spStream.ptr_);
    if ( v5 >= 0 )
      v5 = CopyStreamToOutputStream(spStream.ptr_, pOutputStream);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  return (unsigned int)v5;
}
