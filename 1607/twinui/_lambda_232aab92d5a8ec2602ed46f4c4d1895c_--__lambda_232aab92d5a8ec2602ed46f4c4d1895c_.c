/*
 * XREFs of _lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_ @ 0x18042C56C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18042C5A0 (--_E-$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x18042C754 (-_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 24));
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(a1 + 16));
}
