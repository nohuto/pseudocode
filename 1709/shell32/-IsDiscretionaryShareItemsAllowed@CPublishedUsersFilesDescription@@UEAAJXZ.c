/*
 * XREFs of ?IsDiscretionaryShareItemsAllowed@CPublishedUsersFilesDescription@@UEAAJXZ @ 0x180405C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPublishedUsersFilesDescription::IsDiscretionaryShareItemsAllowed(
        CPublishedUsersFilesDescription *this)
{
  return *((_DWORD *)this + 15) == 0;
}
