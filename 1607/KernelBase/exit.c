/*
 * XREFs of exit @ 0x1800B0610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl __noreturn exit(int Code)
{
  doexit(Code, 0, 0);
}
