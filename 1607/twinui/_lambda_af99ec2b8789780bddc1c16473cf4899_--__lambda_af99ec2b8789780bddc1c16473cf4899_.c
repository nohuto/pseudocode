/*
 * XREFs of _lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_ @ 0x18000A180
 * Callers:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x18000A120 (--_G-$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C5D0 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_af99ec2b8789780bddc1c16473cf4899_::__lambda_af99ec2b8789780bddc1c16473cf4899_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 32);
  return Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease(a1 + 24);
}
