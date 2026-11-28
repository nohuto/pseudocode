/*
 * XREFs of ??_ECThumbnailAndIconExtractorImmersive@@UEAAPEAXI@Z @ 0x1803EADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CThumbnailAndIconExtractorImmersive *__fastcall CThumbnailAndIconExtractorImmersive::`vector deleting destructor'(
        CThumbnailAndIconExtractorImmersive *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
