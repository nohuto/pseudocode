/*
 * XREFs of ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x18059F738
 * Callers:
 *     ??_GCAppEnumerator@@QEAAPEAXI@Z @ 0x1805A069C (--_GCAppEnumerator@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAt@?$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByUAInfo@1@@@QEAAJ_K@Z @ 0x1805A1ABC (-RemoveAndReleaseAt@-$CSimplePointerArray@VCAppEntryBase@@VCTContainer_PolicyNewMem@@VCompareByU.c)
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1805A20F0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ClearStartMenuItem @ 0x1802565D0 (ClearStartMenuItem.c)
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<CAppEntryBase>(LPVOID *lpMem)
{
  if ( lpMem )
  {
    *lpMem = &CAppEntryBase::`vftable';
    ClearStartMenuItem(lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
}
