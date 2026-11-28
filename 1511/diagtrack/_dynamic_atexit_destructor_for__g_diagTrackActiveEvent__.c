/*
 * XREFs of _dynamic_atexit_destructor_for__g_diagTrackActiveEvent__ @ 0x180099B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_diagTrackActiveEvent__()
{
  Microsoft::WRL::Wrappers::Event::~Event((__int64)&g_diagTrackActiveEvent);
}
