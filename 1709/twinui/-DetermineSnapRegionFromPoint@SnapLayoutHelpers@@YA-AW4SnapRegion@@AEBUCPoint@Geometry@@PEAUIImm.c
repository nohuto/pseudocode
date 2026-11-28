/*
 * XREFs of ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803F1178
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803EB120 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x1803EA4D4 (--0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ.c)
 *     ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803F078C (-ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PE.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineSnapRegionFromPoint(
        const Geometry::CPoint *pt,
        IImmersiveMonitor *pMonitor,
        bool fUseTouchMetrics)
{
  unsigned int v3; // ebx
  __int64 v7; // rdi
  const SnapLayoutHelpers::SNAP_TARGET_METRICS *v8; // rdx
  Geometry::CRect *p_rcMouseHitTest; // rax
  Geometry::CRect rcHitTest; // [rsp+20h] [rbp-58h] BYREF
  SnapLayoutHelpers::SNAP_TARGET_DATA targetData; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v7 = 1LL;
  while ( 1 )
  {
    SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA(&targetData);
    if ( (int)SnapLayoutHelpers::ComputeSnapTargetDataForRegion((SnapRegion)v7, v8, pMonitor, &targetData) >= 0 )
    {
      p_rcMouseHitTest = &targetData.rcMouseHitTest;
      if ( fUseTouchMetrics )
        p_rcMouseHitTest = &targetData.rcTouchHitTest;
      rcHitTest = *p_rcMouseHitTest;
      if ( Geometry::CRect::Contains(&rcHitTest, pt) )
        break;
    }
    if ( (unsigned __int64)++v7 >= 9 )
      return v3;
  }
  return (unsigned int)targetData.snapRegion;
}
