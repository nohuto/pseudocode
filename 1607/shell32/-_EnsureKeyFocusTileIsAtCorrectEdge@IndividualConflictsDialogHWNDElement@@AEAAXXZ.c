/*
 * XREFs of ?_EnsureKeyFocusTileIsAtCorrectEdge@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180474878
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804772C4 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x1804770FC (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_EnsureKeyFocusTileIsAtCorrectEdge(
        IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ecx
  __int64 v3; // rax

  v2 = *((_DWORD *)this + 105);
  if ( v2 == 2 && *((_DWORD *)this + 103) < *((_DWORD *)this + 101) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 44),
      1,
      *((struct DirectUI::Element **)this + 42),
      0);
    *((_DWORD *)this + 105) = 1;
LABEL_7:
    v3 = *((_QWORD *)this + 42);
    *((_QWORD *)this + 42) = *((_QWORD *)this + 44);
    *((_QWORD *)this + 44) = v3;
    return;
  }
  if ( v2 == 1 && *((_DWORD *)this + 103) > *((_DWORD *)this + 101) )
  {
    IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
      this,
      *((struct DirectUI::Element **)this + 42),
      1,
      *((struct DirectUI::Element **)this + 44),
      0);
    *((_DWORD *)this + 105) = 2;
    goto LABEL_7;
  }
}
