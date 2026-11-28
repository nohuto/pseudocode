/*
 * XREFs of _CTargetFileRequest::v_OnCompleted_::_1_::dtor$4 @ 0x18039769C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTargetFileRequest::v_OnCompleted_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(a2 + 48));
}
