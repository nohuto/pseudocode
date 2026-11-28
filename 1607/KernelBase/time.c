/*
 * XREFs of time @ 0x18007A1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
time_t __cdecl time(time_t *const Time)
{
  return time64(Time);
}
