/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180446EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x18002A370 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180448D58 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *this,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        enum WICBitmapInterpolationMode a5,
        HBITMAP *a6,
        void **a7)
{
  __int64 result; // rax

  *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  result = CTranscodedImage::_CheckForRetranscode(this, a3, a4);
  if ( (int)result >= 0 )
    return CMemoryCachedImage::CreateScaledDIB((struct IWICImagingFactory **)this, a2, (void *)a3, a4, a5, a6, a7);
  return result;
}
