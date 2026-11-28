/*
 * XREFs of _CCachedFileUpdaterUI::_EnsureSinkRegistered_::_1_::dtor$1 @ 0x180399F3B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCachedFileUpdaterUI::_EnsureSinkRegistered_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 80));
}
