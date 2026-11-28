/*
 * XREFs of SHGetKnownFolderIDList @ 0x180169BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderIDList(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        LPITEMIDLIST *ppidl)
{
  return __imp_SHGetKnownFolderIDList(rfid, dwFlags, hToken, ppidl);
}
