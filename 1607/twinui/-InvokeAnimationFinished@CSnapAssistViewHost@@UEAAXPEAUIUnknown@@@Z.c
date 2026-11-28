/*
 * XREFs of ?InvokeAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180016BA0
 * Callers:
 *     ?OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ @ 0x180010300 (-OnAnimationFinished@MultitaskingViewInvocationAnimationCoordinator@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSnapAssistViewHost::InvokeAnimationFinished(CSnapAssistViewHost *this, struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator>::InternalRelease((char *)this + 72);
}
