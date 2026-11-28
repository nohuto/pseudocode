/*
 * XREFs of ?SetOwner@CPublishedUsersFilesDescription@@UEAAJPEBG0000@Z @ 0x180480680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::SetOwner(
        CPublishedUsersFilesDescription *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  return CPublishBaseWithOwner::SetOwner((CPublishedUsersFilesDescription *)((char *)this + 16), a2, a3, a4);
}
