/*
 * XREFs of FindActCtxSectionStringW @ 0x180078A60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180084C00 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall FindActCtxSectionStringW(
        DWORD dwFlags,
        const GUID *lpExtensionGuid,
        ULONG ulSectionId,
        LPCWSTR lpStringToFind,
        PACTCTX_SECTION_KEYED_DATA ReturnedData)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return FindActCtxSectionStringWWorker(dwFlags, lpExtensionGuid, ulSectionId, lpStringToFind, ReturnedData);
  BaseSetLastNTError(-1073741822);
  return 0;
}
