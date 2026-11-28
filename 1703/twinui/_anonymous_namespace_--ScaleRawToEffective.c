/*
 * XREFs of _anonymous_namespace_::ScaleRawToEffective @ 0x18034A038
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x180347380 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800BE0DC (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 */

void __fastcall anonymous_namespace_::ScaleRawToEffective(
        tagSIZE *inoutSize,
        tagPOINT *inoutPosition,
        const tagRECT *refRect)
{
  double v5; // xmm2_8
  double cy; // xmm0_8
  double v7; // xmm0_8

  v5 = 100.0 / (double)(int)GetScaleFactorForRect(refRect);
  cy = (double)inoutSize->cy;
  inoutSize->cx = (int)((double)inoutSize->cx * v5);
  inoutSize->cy = (int)(cy * v5);
  v7 = (double)inoutPosition->y * v5;
  inoutPosition->x = (int)((double)inoutPosition->x * v5);
  inoutPosition->y = (int)v7;
}
