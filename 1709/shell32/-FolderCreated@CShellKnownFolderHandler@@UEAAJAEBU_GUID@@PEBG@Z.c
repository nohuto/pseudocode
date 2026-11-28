/*
 * XREFs of ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802BCCF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellKnownFolderHandler::FolderCreated(
        CShellKnownFolderHandler *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  return CShellKnownFolderHandler::_CommonInitUninit(this, 1, a2, a3);
}
