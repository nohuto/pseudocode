/*
 * XREFs of ?GetVisualRect@CSimpleTempAppVisual@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804ADDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTempAppVisual::GetVisualRect(
        CSimpleTempAppVisual *this,
        APP_LAYOUT_RECT_TYPE rectType,
        tagRECT *prcVisual)
{
  bool v3; // zf
  Geometry::CRect *p_rcLayoutVisual; // rdx

  v3 = rectType == ALRT_LAYOUT;
  p_rcLayoutVisual = &this->_rcLayoutVisual;
  if ( !v3 )
    p_rcLayoutVisual = &this->_rcWindowVisual;
  CopyRect(prcVisual, p_rcLayoutVisual);
}
