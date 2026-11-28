/*
 * XREFs of __report_rangecheckfailure @ 0x1C0050EE0
 * Callers:
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
