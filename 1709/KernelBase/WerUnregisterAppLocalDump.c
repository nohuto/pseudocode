/*
 * XREFs of WerUnregisterAppLocalDump @ 0x1800AE430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath(0LL);
}
