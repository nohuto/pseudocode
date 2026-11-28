/*
 * XREFs of _ViewEventDispatcher::OnShellHookMessage_::_1_::dtor$12 @ 0x1801F90C7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewEventDispatcher::OnShellHookMessage_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 128));
}
