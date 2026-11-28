/*
 * XREFs of ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800D5EB0
 * Callers:
 *     ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C294C (-_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersi.c)
 *     ??$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_6e78acd6cdb03808e36747500fc72462_@@@Z @ 0x1804B16BC (--$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4 (--$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_ddff1850849426442df23d9d45795861_@@@Z @ 0x1804B192C (--$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager.c)
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x18054C630 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(__int64 a1, __int64 *a2)
{
  *a2 = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2);
  return a2;
}
