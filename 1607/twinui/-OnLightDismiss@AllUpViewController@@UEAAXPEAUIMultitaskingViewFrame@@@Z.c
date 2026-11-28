/*
 * XREFs of ?OnLightDismiss@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180017B80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013AFA0 (-Run@-$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     <none>
 */

void __fastcall AllUpViewController::OnLightDismiss(AllUpViewController *this, struct IMultitaskingViewFrame *a2)
{
  CMultitaskingViewControllerBase::_AnimateDismissView((AllUpViewController *)((char *)this - 8), 0LL);
}
