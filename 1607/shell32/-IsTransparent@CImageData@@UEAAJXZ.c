/*
 * XREFs of ?IsTransparent@CImageData@@UEAAJXZ @ 0x18000CA30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x18000C70C (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180048D58 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::IsTransparent(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return ((unsigned int)~(unsigned __int8)Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) >> 1) & 1;
  return result;
}
