/*
 * XREFs of WerSetFlags @ 0x1800730A0
 * Callers:
 *     <none>
 * Callees:
 *     IsWerGetFlagsWorkerPresent @ 0x18007B43C (IsWerGetFlagsWorkerPresent.c)
 */

HRESULT __stdcall WerSetFlags(DWORD dwFlags)
{
  if ( (unsigned __int8)IsWerGetFlagsWorkerPresent() )
    return WerSetFlagsWorker(dwFlags);
  else
    return -2147467263;
}
