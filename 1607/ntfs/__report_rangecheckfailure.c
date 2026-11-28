/*
 * XREFs of __report_rangecheckfailure @ 0x1C0050918
 * Callers:
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 * Callees:
 *     <none>
 */

void __noreturn _report_rangecheckfailure()
{
  __fastfail(8u);
}
