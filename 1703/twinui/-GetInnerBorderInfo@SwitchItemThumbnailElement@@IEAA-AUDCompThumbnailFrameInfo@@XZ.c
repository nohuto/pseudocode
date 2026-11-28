/*
 * XREFs of ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180336DD8
 * Callers:
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800E7AD4 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     ?CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUCRect@Geometry@@PEAPEAUIUnknown@@@Z @ 0x1803369D0 (-CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbn.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

DCompThumbnailFrameInfo *__fastcall SwitchItemThumbnailElement::GetInnerBorderInfo(
        SwitchItemThumbnailElement *this,
        DCompThumbnailFrameInfo *result)
{
  int v3; // eax
  unsigned int v4; // ecx

  *(_QWORD *)&result->thickness = (unsigned int)this->m_metrics.innerBorderThickness;
  result->opacity = 1.0;
  LOBYTE(v3) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
  if ( v3 )
  {
    v4 = 179;
LABEL_5:
    result->color = CImmersiveColor::GetColor(v4);
    return result;
  }
  if ( (unsigned int)IsHighContrast() )
  {
    v4 = 181;
    goto LABEL_5;
  }
  return result;
}
