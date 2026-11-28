/*
 * XREFs of SHFlushSFCache @ 0x18025FB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SHFlushSFCache()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
}
