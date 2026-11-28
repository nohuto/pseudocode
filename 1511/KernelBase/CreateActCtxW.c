/*
 * XREFs of CreateActCtxW @ 0x18006C070
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007AE94 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

HANDLE __stdcall CreateActCtxW(PCACTCTXW pActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return (HANDLE)CreateActCtxWWorker(pActCtx);
  BaseSetLastNTError(-1073741822);
  return (HANDLE)-1LL;
}
