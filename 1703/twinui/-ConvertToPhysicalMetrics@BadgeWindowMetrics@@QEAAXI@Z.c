/*
 * XREFs of ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1802571F4
 * Callers:
 *     ?ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z @ 0x180256FE0 (-ComputeExpandedWindowSize@BadgeWindow@@UEAAJHPEAUCSize@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x180257B80 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180259310 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x18025B8DC (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 * Callees:
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x1802050B4 (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

void __fastcall BadgeWindowMetrics::ConvertToPhysicalMetrics(BadgeWindowMetrics *this, int scaleFactor)
{
  Geometry::CSize *v4; // rax
  __int64 v5; // r8
  int *p_enterpriseIdTextTopMargin; // rdi
  Geometry::CSize result; // [rsp+30h] [rbp+8h] BYREF

  this->badgePlateSize = *Geometry::CSize::MulDiv(&result, &this->badgePlateSize, scaleFactor, 100);
  this->badgeIconSize = *Geometry::CSize::MulDiv(&result, &this->badgeIconSize, scaleFactor, 100);
  v4 = Geometry::CSize::MulDiv(&result, &this->badgeIconMargins, scaleFactor, 100);
  v5 = 4LL;
  this->badgeIconMargins = *v4;
  p_enterpriseIdTextTopMargin = &this->enterpriseIdTextTopMargin;
  do
  {
    *p_enterpriseIdTextTopMargin = scaleFactor * *p_enterpriseIdTextTopMargin / 100;
    ++p_enterpriseIdTextTopMargin;
    --v5;
  }
  while ( v5 );
}
