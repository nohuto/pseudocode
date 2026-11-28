/*
 * XREFs of _CAppInstanceView::OnSelectCurrentLocation_::_1_::dtor$1 @ 0x180383963
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnSelectCurrentLocation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 80));
}
