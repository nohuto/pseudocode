/*
 * XREFs of SHGetKnownFolderItem @ 0x180169C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderItem(
        const KNOWNFOLDERID *const rfid,
        KNOWN_FOLDER_FLAG flags,
        HANDLE hToken,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHGetKnownFolderItem(rfid, flags, hToken, riid, ppv);
}
