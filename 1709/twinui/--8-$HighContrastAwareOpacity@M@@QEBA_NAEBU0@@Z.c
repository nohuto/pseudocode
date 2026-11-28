/*
 * XREFs of ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x1802FEF74
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x1802FF29C (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800E6C6C (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 */

bool __fastcall HighContrastAwareOpacity<float>::operator==(
        HighContrastAwareOpacity<float> *this,
        HighContrastAwareOpacity<float> *other)
{
  float v3; // xmm6_4

  v3 = HighContrastAwareOpacity<float>::operator float(this);
  return v3 == HighContrastAwareOpacity<float>::operator float(other);
}
