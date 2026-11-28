/*
 * XREFs of _ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback_::_1_::dtor$1 @ 0x18039C13D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::OnActivationCompleteWithSplashScreenCallback_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 40));
}
