/*
 * XREFs of _ViewEventDispatcher::UnregisterForViewEvents_::_1_::dtor$1 @ 0x1805451F9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::UnregisterForViewEvents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 96));
}
