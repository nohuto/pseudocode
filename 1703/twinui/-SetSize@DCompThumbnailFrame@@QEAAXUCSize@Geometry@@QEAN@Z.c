/*
 * XREFs of ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x180189D64
 * Callers:
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801862E8 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF26C (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetSize(DCompThumbnailFrame *this, Geometry::CSize size, long double *scale)
{
  signed __int64 v3; // r9
  __int64 v4; // rdx

  this->m_size = size;
  v3 = (char *)this - (char *)scale;
  v4 = 2LL;
  do
  {
    *(long double *)((char *)scale + v3 + 24) = *scale;
    ++scale;
    --v4;
  }
  while ( v4 );
  if ( this->m_root.ptr_ )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
