/*
 * XREFs of ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x18025B8DC
 * Callers:
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18025B604 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 * Callees:
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1802571F4 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 */

Geometry::CRect *__fastcall BadgeWindowUtils::MapExpandedRectToCollapsedRect(
        Geometry::CRect *result,
        int scaleFactor,
        bool mirrored,
        BadgeExpansionType expansionType,
        const BadgeWindowMetrics *metrics,
        const Geometry::CRect *expandedRect)
{
  __int128 v9; // xmm1
  int left; // edx
  int v11; // r10d
  int top; // r9d
  int v13; // r11d
  int v14; // ecx
  int v15; // ecx
  int right; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  BadgeWindowMetrics physicalMetrics; // [rsp+20h] [rbp-38h] BYREF

  v9 = *(_OWORD *)&metrics->badgeIconMargins.cx;
  *(_OWORD *)&physicalMetrics.badgePlateSize.cx = *(_OWORD *)&metrics->badgePlateSize.cx;
  *(_QWORD *)&physicalMetrics.enterpriseIdTextRightMargin = *(_QWORD *)&metrics->enterpriseIdTextRightMargin;
  *(_OWORD *)&physicalMetrics.badgeIconMargins.cx = v9;
  BadgeWindowMetrics::ConvertToPhysicalMetrics(&physicalMetrics, scaleFactor);
  left = expandedRect->left;
  v11 = expandedRect->left + metrics->badgePlateSize.cx;
  top = expandedRect->top;
  v13 = top + metrics->badgePlateSize.cy;
  result->left = expandedRect->left;
  result->top = top;
  result->right = v11;
  result->bottom = v13;
  if ( expansionType == TraceLogging )
  {
    v14 = expandedRect->right - left;
    result->bottom = v13;
    v15 = v14 - physicalMetrics.badgePlateSize.cx;
    result->top = top;
    result->left = v15 + left;
    result->right = v11 + v15;
  }
  if ( mirrored )
  {
    right = result->right;
    v17 = expandedRect->right - right;
    v18 = right - result->left;
    v19 = left + v17;
    result->left = v19;
    result->right = v19 + v18;
  }
  return result;
}
