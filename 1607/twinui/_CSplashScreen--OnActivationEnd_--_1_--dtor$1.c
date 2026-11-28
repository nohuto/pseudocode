/*
 * XREFs of _CSplashScreen::OnActivationEnd_::_1_::dtor$1 @ 0x1801F1E76
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreen::OnActivationEnd_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 40));
}
