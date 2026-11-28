/*
 * XREFs of ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180026280
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1800264F8 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x180026A08 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x180026A5C (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 */

__int64 __fastcall CImageData::GetSize(CImageData *this, struct tagSIZE *a2)
{
  __int64 v3; // rcx
  int v4; // edi
  Gdiplus::Image *v5; // rbx

  v4 = CImageData::_EnsureImage(this);
  if ( v4 >= 0 )
  {
    v5 = *(Gdiplus::Image **)(v3 + 112);
    if ( !v5 )
      v5 = *(Gdiplus::Image **)(v3 + 104);
    a2->cx = Gdiplus::Image::GetWidth(v5);
    a2->cy = Gdiplus::Image::GetHeight(v5);
  }
  return (unsigned int)v4;
}
