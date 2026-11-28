/*
 * XREFs of _CCurrentLocationRequest::v_OnCompleted_::_1_::dtor$1 @ 0x180478E59
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCurrentLocationRequest::v_OnCompleted_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(__int64 **)(a2 + 88));
}
