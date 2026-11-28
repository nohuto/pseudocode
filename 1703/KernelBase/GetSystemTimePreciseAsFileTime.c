/*
 * XREFs of GetSystemTimePreciseAsFileTime @ 0x18005DA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl GetSystemTimePreciseAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)RtlGetSystemTimePrecise();
}
