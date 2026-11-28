/*
 * XREFs of QueryActCtxW @ 0x18006E970
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18008739C (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall QueryActCtxW(
        DWORD dwFlags,
        HANDLE hActCtx,
        PVOID pvSubInstance,
        ULONG ulInfoClass,
        PVOID pvBuffer,
        SIZE_T cbBuffer,
        SIZE_T *pcbWrittenOrRequired)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return QueryActCtxWWorker(dwFlags, hActCtx, pvSubInstance, ulInfoClass, pvBuffer, cbBuffer, pcbWrittenOrRequired);
  BaseSetLastNTError(-1073741822);
  return 0;
}
