/*
 * XREFs of __report_rangecheckfailure @ 0x1C004D128
 * Callers:
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
