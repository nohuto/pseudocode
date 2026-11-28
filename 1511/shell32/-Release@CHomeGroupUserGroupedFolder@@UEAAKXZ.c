/*
 * XREFs of ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x18045E380
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x180181060 (-Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x180181070 (-Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x180181080 (-Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x180181090 (-Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x1801810A0 (-Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x1801810B0 (-Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x1801810C0 (-Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x1801810D0 (-Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x1801810E0 (-Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x1801810F0 (-Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x180181100 (-Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x180181110 (-Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 *     ?_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D72C0 (-_CreateFolder@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x18045B700 (--_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::Release(CHomeGroupUserGroupedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 28);
  if ( !v1 && this )
    CHomeGroupUserGroupedFolder::`vector deleting destructor'(this, 1);
  return v1;
}
