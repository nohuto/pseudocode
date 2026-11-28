/*
 * XREFs of WerGetFlags @ 0x180072DC0
 * Callers:
 *     <none>
 * Callees:
 *     IsWerGetFlagsWorkerPresent @ 0x18007B43C (IsWerGetFlagsWorkerPresent.c)
 */

HRESULT __stdcall WerGetFlags(HANDLE hProcess, PDWORD pdwFlags)
{
  if ( (unsigned __int8)IsWerGetFlagsWorkerPresent() )
    return WerGetFlagsWorker(hProcess, pdwFlags);
  else
    return -2147467263;
}
