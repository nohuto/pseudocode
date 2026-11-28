/*
 * XREFs of ??_ECThumbnailAndIconExtractorClassic@@UEAAPEAXI@Z @ 0x180064920
 * Callers:
 *     ??_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x180062830 (--_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CThumbnailAndIconExtractorClassic *__fastcall CThumbnailAndIconExtractorClassic::`vector deleting destructor'(
        CThumbnailAndIconExtractorClassic *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
