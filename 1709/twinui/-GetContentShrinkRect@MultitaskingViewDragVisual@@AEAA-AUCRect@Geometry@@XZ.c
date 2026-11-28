/*
 * XREFs of ?GetContentShrinkRect@MultitaskingViewDragVisual@@AEAA?AUCRect@Geometry@@XZ @ 0x180313388
 * Callers:
 *     ?SetMaxDragVisualSize@MultitaskingViewDragVisual@@UEAAXAEBUCSize@Geometry@@@Z @ 0x180313940 (-SetMaxDragVisualSize@MultitaskingViewDragVisual@@UEAAXAEBUCSize@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall MultitaskingViewDragVisual::GetContentShrinkRect(
        MultitaskingViewDragVisual *this,
        Geometry::CRect *result)
{
  float v3; // xmm3_4
  float cx; // xmm4_4
  float cy; // xmm5_4
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // edx
  float v10; // xmm0_4
  float v11; // xmm1_4

  v3 = FLOAT_1_0;
  cx = (float)this->m_contentSize.cx;
  cy = (float)this->m_contentSize.cy;
  if ( (float)(cx / cy) < (float)((float)this->m_contentSizeLimit.cx / (float)this->m_contentSizeLimit.cy) )
  {
    v7 = (int)((double)this->m_contentSizeLimit.cy * this->m_dragVisualShrinkRatio);
    if ( v7 < this->m_contentSize.cy )
      v3 = (float)v7 / cy;
  }
  else
  {
    v6 = (int)((double)this->m_contentSizeLimit.cx * this->m_dragVisualShrinkRatio);
    if ( v6 < this->m_contentSize.cx )
      v3 = (float)v6 / cx;
  }
  v8 = (int)(float)((float)(int)*(_QWORD *)&this->m_contentSize * v3);
  v9 = (int)(float)((float)(int)HIDWORD(*(_QWORD *)&this->m_contentSize) * v3);
  v10 = (float)(int)*(_QWORD *)&this->m_dragOffset * v3;
  v11 = (float)(int)HIDWORD(*(_QWORD *)&this->m_dragOffset) * v3;
  result->left = -(int)v10;
  result->right = v8 - (int)v10;
  result->top = -(int)v11;
  result->bottom = v9 - (int)v11;
  return result;
}
