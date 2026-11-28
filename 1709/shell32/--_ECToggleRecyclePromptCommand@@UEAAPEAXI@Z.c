/*
 * XREFs of ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18000D710
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x180014900 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x180223C80 (-Release@CHistoryCommand@@UEAAKXZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180223CB0 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1802EDB50 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x180445170 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CToggleRecyclePromptCommand *__fastcall CToggleRecyclePromptCommand::`vector deleting destructor'(
        CToggleRecyclePromptCommand *this,
        char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
