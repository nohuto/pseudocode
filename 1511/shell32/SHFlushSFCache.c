/*
 * XREFs of SHFlushSFCache @ 0x1802C33F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHFlushSFCache()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
