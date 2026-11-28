/*
 * XREFs of _ComponentUIHostedAppFrame::v_WndProc_::_1_::dtor$1 @ 0x18039CEF6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::v_WndProc_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 56));
}
