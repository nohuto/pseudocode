/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18026E110
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180271E90 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180387420 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1804B1C30 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CRecycleBinManager **__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CRecycleBinManager **this,
        char a2)
{
  *this = (CRecycleBinManager *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
