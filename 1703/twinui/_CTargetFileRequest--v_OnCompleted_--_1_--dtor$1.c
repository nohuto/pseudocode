/*
 * XREFs of _CTargetFileRequest::v_OnCompleted_::_1_::dtor$1 @ 0x180397678
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::v_OnCompleted_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 168));
}
