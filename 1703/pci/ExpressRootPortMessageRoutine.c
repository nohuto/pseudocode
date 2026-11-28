/*
 * XREFs of ExpressRootPortMessageRoutine @ 0x1C000A640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall ExpressRootPortMessageRoutine(__int64 a1, __int64 a2)
{
  return ExpressRootPortInterruptRoutine(a1, a2);
}
