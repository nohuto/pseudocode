/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ @ 0x180005F10
 * Callers:
 *     CreateHBITMAPFromStream @ 0x180005B84 (CreateHBITMAPFromStream.c)
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x180005B38 (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18002C7B4 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) & 2) == 0;
  return result;
}
