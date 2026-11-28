/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UEAAKXZ @ 0x18047F910
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x180181820 (-Release@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ @ 0x180181830 (-Release@CPublishedUsersFilesDescription@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x180181840 (-Release@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ @ 0x180181850 (-Release@CPublishedUsersFilesDescription@@WCA@EAAKXZ.c)
 *     CPublishedUsersFilesDescription_CreateInstance @ 0x1804819C8 (CPublishedUsersFilesDescription_CreateInstance.c)
 * Callees:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x18047E038 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CPublishedUsersFilesDescription::`scalar deleting destructor'(this, 1);
  return v1;
}
