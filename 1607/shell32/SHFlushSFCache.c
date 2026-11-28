/*
 * XREFs of SHFlushSFCache @ 0x18030EE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHFlushSFCache()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
