/*
 * XREFs of ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803F078C
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803EB120 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803F1178 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803F14BC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1803EB7B4 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ @ 0x1803F06C4 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YA_NXZ.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRICS@1@PEAUIImmersiveMonitor@@PEAUSNAP_TARGET_DATA@1@@Z @ 0x1803F08AC (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YAJW4SnapRegion@@PEBUSNAP_TARGET_METRIC.c)
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x1803F1384 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
        SnapRegion region,
        const SnapLayoutHelpers::SNAP_TARGET_METRICS *pMonitor,
        IImmersiveMonitor *pInfo,
        SnapLayoutHelpers::SNAP_TARGET_DATA *a4)
{
  const SnapLayoutHelpers::SNAP_TARGET_METRICS *v7; // rbp
  HRESULT v8; // ebx
  unsigned int v9; // edx
  __int64 result; // rax
  IImmersiveMonitor_vtbl *v11; // rax
  Geometry::CRect rcTouchHitTest; // xmm1
  const SnapLayoutHelpers::SNAP_TARGET_METRICS *v13; // r8
  Geometry::CRect v14; // xmm0
  Geometry::CRect v15; // xmm1
  Geometry::CRect rcExtendedMouseSnapTarget; // [rsp+20h] [rbp-58h] BYREF
  Geometry::CRect rcExtendedTouchSnapTarget; // [rsp+30h] [rbp-48h] BYREF
  Geometry::CRect rcDisplay; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(a4);
  v7 = &SnapLayoutHelpers::s_DefaultSnapTargetMetrics_2;
  if ( !SnapLayoutHelpers::AreQuadrantsEnabled() )
    v7 = &SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant_2;
  v8 = SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(region, v7, pInfo, a4);
  if ( v8 < 0 )
  {
    v9 = 801;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v8);
    return (unsigned int)v8;
  }
  v11 = pInfo->__vftable;
  *(_QWORD *)&rcDisplay.left = 0LL;
  *(_QWORD *)&rcDisplay.right = 0LL;
  v8 = v11->GetDisplayRect(pInfo, &rcDisplay);
  if ( v8 < 0 )
  {
    v9 = 805;
    goto LABEL_5;
  }
  rcTouchHitTest = a4->rcTouchHitTest;
  rcExtendedMouseSnapTarget = a4->rcMouseHitTest;
  rcExtendedTouchSnapTarget = rcTouchHitTest;
  SnapLayoutHelpers::ExtendToMonitorEdges(&rcDisplay, region, v7, &rcExtendedMouseSnapTarget);
  SnapLayoutHelpers::ExtendToMonitorEdges(&rcDisplay, region, v13, &rcExtendedTouchSnapTarget);
  v14 = rcExtendedMouseSnapTarget;
  a4->snapRegion = region;
  result = 0LL;
  v15 = rcExtendedTouchSnapTarget;
  a4->rcMouseHitTest = v14;
  a4->rcTouchHitTest = v15;
  return result;
}
