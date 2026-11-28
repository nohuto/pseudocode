/*
 * XREFs of ?IsVector@CImageData@@UEAAJXZ @ 0x180321440
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x18000C70C (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180048D58 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::IsVector(CImageData *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    return (Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v2 + 104)) & 1) == 0;
  return result;
}
