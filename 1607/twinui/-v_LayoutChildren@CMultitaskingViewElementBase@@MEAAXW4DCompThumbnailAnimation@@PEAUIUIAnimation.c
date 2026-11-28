/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18009FFD0
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A0040 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800A2FE4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::v_LayoutChildren(CGlyphButtonElement *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 528LL);
  if ( (char *)v1 == (char *)CGlyphButtonElement::v_LayoutChildren )
  {
    CGlyphButtonElement::v_LayoutChildren(a1);
  }
  else if ( (char *)v1 == (char *)CSwitchItemGrid::v_LayoutChildren )
  {
    CSwitchItemGrid::v_LayoutChildren(a1);
  }
  else if ( (char *)v1 == (char *)CScrollViewerHost::v_LayoutChildren )
  {
    CScrollViewerHost::v_LayoutChildren(a1);
  }
  else if ( (char *)v1 == (char *)CScrollViewer::v_LayoutChildren )
  {
    CScrollViewer::v_LayoutChildren(a1);
  }
  else if ( (char *)v1 == (char *)CMultitaskingViewFrameElement::v_LayoutChildren )
  {
    CMultitaskingViewFrameElement::v_LayoutChildren(a1);
  }
  else
  {
    v1();
  }
}
