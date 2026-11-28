/*
 * XREFs of ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x180272FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18001D00C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x18001D3B8 (-GetPixelFormat@Image@Gdiplus@@QEAAHXZ.c)
 */

__int64 __fastcall CImageData::GetPixelFormat(CImageData *this, int *a2)
{
  __int64 v3; // rcx
  int v4; // ebx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
    *a2 = Gdiplus::Image::GetPixelFormat(*(Gdiplus::Image **)(v3 + 104));
  return (unsigned int)v4;
}
