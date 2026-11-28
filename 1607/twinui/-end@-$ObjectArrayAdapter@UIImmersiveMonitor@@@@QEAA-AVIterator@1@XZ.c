/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800D5E58
 * Callers:
 *     ??$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_6e78acd6cdb03808e36747500fc72462_@@@Z @ 0x1804B16BC (--$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4 (--$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager.c)
 *     ??$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_ddff1850849426442df23d9d45795861_@@@Z @ 0x1804B192C (--$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 * Callees:
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800D5ED8 (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IImmersiveMonitor>::end(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator(a2, a1, *(unsigned int *)(a1 + 8));
  return a2;
}
