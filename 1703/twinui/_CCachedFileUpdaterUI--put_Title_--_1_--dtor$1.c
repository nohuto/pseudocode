/*
 * XREFs of _CCachedFileUpdaterUI::put_Title_::_1_::dtor$1 @ 0x18039A7F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCachedFileUpdaterUI::put_Title_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 32));
}
