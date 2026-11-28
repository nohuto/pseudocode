/*
 * XREFs of _lambda_5da5069c1ec2393567e9fe231930dfb9_::__lambda_5da5069c1ec2393567e9fe231930dfb9_ @ 0x18052A690
 * Callers:
 *     ?OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180133B60 (-OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@P.c)
 *     ??_E?$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18052A750 (--_E-$CTaskWrapper@V_lambda_5da5069c1ec2393567e9fe231930dfb9_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_5da5069c1ec2393567e9fe231930dfb9_::__lambda_5da5069c1ec2393567e9fe231930dfb9_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(a1);
}
