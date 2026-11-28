/*
 * XREFs of FindActCtxSectionGuid @ 0x180058FD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x18007B0A4 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall FindActCtxSectionGuid(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        const GUID *lpGuidToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return FindActCtxSectionGuidWorker(dwFlags, lpExtensionGuid, ulSectionId, lpGuidToFind, ReturnedData);
  BaseSetLastNTError(-1073741822);
  return 0;
}
