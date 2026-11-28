/*
 * XREFs of ?GetInnerBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180435EB0
 * Callers:
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800ADF98 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     ?CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUCRect@Geometry@@PEAPEAUIUnknown@@@Z @ 0x180435A60 (-CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbn.c)
 * Callees:
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180025208 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::GetInnerBorderInfo(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ecx

  *(_QWORD *)a2 = *(unsigned int *)(a1 + 384);
  *(_DWORD *)(a2 + 8) = 1065353216;
  LOBYTE(v3) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  if ( v3 )
  {
    v4 = 179;
LABEL_5:
    *(_DWORD *)(a2 + 4) = CImmersiveColor::GetColor(v4);
    return a2;
  }
  if ( (unsigned int)IsHighContrast() )
  {
    v4 = 181;
    goto LABEL_5;
  }
  return a2;
}
