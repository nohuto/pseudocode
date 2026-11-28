/*
 * XREFs of WTSGetServiceSessionId @ 0x1800748C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD WTSGetServiceSessionId(void)
{
  return RtlGetCurrentServiceSessionId();
}
