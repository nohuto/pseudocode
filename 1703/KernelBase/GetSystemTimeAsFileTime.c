/*
 * XREFs of GetSystemTimeAsFileTime @ 0x1800598C0
 * Callers:
 *     _time64 @ 0x180086840 (_time64.c)
 * Callees:
 *     <none>
 */

void __stdcall GetSystemTimeAsFileTime(LPFILETIME lpSystemTimeAsFileTime)
{
  *lpSystemTimeAsFileTime = (struct _FILETIME)MEMORY[0x7FFE0014];
}
