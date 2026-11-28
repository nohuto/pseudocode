/*
 * XREFs of _CAppInstanceView::OnHostedApplicationReady_::_1_::dtor$3 @ 0x1804686B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnHostedApplicationReady_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(__int64 **)(a2 + 40));
}
