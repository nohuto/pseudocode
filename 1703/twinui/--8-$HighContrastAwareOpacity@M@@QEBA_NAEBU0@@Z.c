/*
 * XREFs of ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x18032B7F4
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x18032BBE0 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 */

_BOOL8 __fastcall HighContrastAwareOpacity<float>::operator==(
        HighContrastAwareOpacity<float> *this,
        HighContrastAwareOpacity<float> *other)
{
  float v3; // xmm6_4

  v3 = HighContrastAwareOpacity<float>::operator float(this);
  return v3 == HighContrastAwareOpacity<float>::operator float(other);
}
