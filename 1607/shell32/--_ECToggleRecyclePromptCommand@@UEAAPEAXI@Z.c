/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802CDFF0
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x18000C3C0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x1802D1EA0 (-Release@CHistoryCommand@@UEAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802D1ED0 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180385430 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CPropertyValue **__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(CPropertyValue **this, char a2)
{
  *this = (CPropertyValue *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
