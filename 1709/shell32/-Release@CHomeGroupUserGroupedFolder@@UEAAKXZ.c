/*
 * XREFs of ?Release@CHomeGroupUserGroupedFolder@@UEAAKXZ @ 0x180400AF0
 * Callers:
 *     ?Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ @ 0x18011C8E0 (-Release@CHomeGroupUserGroupedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ @ 0x18011C8F0 (-Release@CHomeGroupUserGroupedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ @ 0x18011C900 (-Release@CHomeGroupUserGroupedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ @ 0x18011C910 (-Release@CHomeGroupUserGroupedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ @ 0x18011C920 (-Release@CHomeGroupUserGroupedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ @ 0x18011C930 (-Release@CHomeGroupUserGroupedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ @ 0x18011C940 (-Release@CHomeGroupUserGroupedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ @ 0x18011C950 (-Release@CHomeGroupUserGroupedFolder@@WEI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ @ 0x18011C960 (-Release@CHomeGroupUserGroupedFolder@@WFA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ @ 0x18011C970 (-Release@CHomeGroupUserGroupedFolder@@WFI@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ @ 0x18011C980 (-Release@CHomeGroupUserGroupedFolder@@WGA@EAAKXZ.c)
 *     ?Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ @ 0x18011C990 (-Release@CHomeGroupUserGroupedFolder@@WGI@EAAKXZ.c)
 *     CHomeGroupUserGroupedFolder_CreateInstance @ 0x180401DC4 (CHomeGroupUserGroupedFolder_CreateInstance.c)
 * Callees:
 *     ??_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z @ 0x1803FE290 (--_ECHomeGroupUserGroupedFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::Release(CHomeGroupUserGroupedFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 28);
  if ( !v1 && this )
    CHomeGroupUserGroupedFolder::`vector deleting destructor'(this, 1);
  return v1;
}
