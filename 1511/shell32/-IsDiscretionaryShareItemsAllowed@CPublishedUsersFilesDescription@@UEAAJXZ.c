/*
 * XREFs of ?IsDiscretionaryShareItemsAllowed@CPublishedUsersFilesDescription@@UEAAJXZ @ 0x18047F6C0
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
