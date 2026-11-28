/*
 * XREFs of _CAppInstanceView::StartFileUpdate_::_1_::dtor$1 @ 0x18038593F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::StartFileUpdate_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 104));
}
