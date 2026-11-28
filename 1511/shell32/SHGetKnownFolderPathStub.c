/*
 * XREFs of SHGetKnownFolderPathStub @ 0x1800D4FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderPathStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        PWSTR *ppszPath)
{
  return SHGetKnownFolderPath(rfid, dwFlags, hToken, ppszPath);
}
