/*
 * XREFs of ??0SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAA@XZ @ 0x1803EA4D4
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803EB120 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImmersiveMonitor@@_N@Z @ 0x1803F1178 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCPoint@Geometry@@PEAUIImm.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803F14BC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ @ 0x1803EB7B4 (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QEAAXXZ.c)
 */

void __fastcall SnapLayoutHelpers::SNAP_TARGET_DATA::SNAP_TARGET_DATA(SnapLayoutHelpers::SNAP_TARGET_DATA *this)
{
  *(_QWORD *)&this->rcTouchHitTest.left = 0LL;
  *(_QWORD *)&this->rcTouchHitTest.right = 0LL;
  *(_QWORD *)&this->rcMouseHitTest.left = 0LL;
  *(_QWORD *)&this->rcMouseHitTest.right = 0LL;
  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(this);
}
