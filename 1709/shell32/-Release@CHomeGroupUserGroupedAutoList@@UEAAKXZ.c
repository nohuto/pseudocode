/*
 * XREFs of ?Release@CHomeGroupUserGroupedAutoList@@UEAAKXZ @ 0x180400AC0
 * Callers:
 *     ?Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ @ 0x18011C8C0 (-Release@CHomeGroupUserGroupedAutoList@@W7EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ @ 0x18011C8D0 (-Release@CHomeGroupUserGroupedAutoList@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShellItem@@1PEAPEAX@Z @ 0x180401C30 (-s_CreateInstance@CHomeGroupUserGroupedAutoList@@SAJPEAUITopViewDescription@@AEBU_GUID@@PEAUIShe.c)
 * Callees:
 *     ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x1803FE220 (--_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::Release(CHomeGroupUserGroupedAutoList *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CHomeGroupUserGroupedAutoList::`scalar deleting destructor'(this);
  return v1;
}
