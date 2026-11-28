/*
 * XREFs of CreateActCtxW @ 0x18006E3C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007B0A4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  BaseSetLastNTError(-1073741822);
  return (HANDLE)-1LL;
}
