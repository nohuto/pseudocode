/*
 * XREFs of ?_PreserveKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAJPEAVIndividualConflictTileElement@@KPEAPEAV2@@Z @ 0x180478F10
 * Callers:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x18047921C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ?_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N01@Z @ 0x180479B24 (-_SwapConflictTilesAndSetVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@Direc.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_PreserveKeyFocusTile(
        struct DirectUI::Element **this,
        struct IndividualConflictTileElement *a2,
        unsigned int a3,
        struct IndividualConflictTileElement **a4)
{
  int v7; // edx

  *a4 = 0LL;
  if ( *((_DWORD *)this + 103) >= a3 )
  {
    v7 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           (IndividualConflictsDialogHWNDElement *)this,
           a2,
           1,
           this[44],
           1);
    if ( v7 >= 0 )
    {
      *a4 = this[44];
      this[44] = a2;
      *((_DWORD *)this + 105) = 2;
    }
  }
  else
  {
    v7 = IndividualConflictsDialogHWNDElement::_SwapConflictTilesAndSetVisibility(
           (IndividualConflictsDialogHWNDElement *)this,
           a2,
           1,
           this[42],
           1);
    if ( v7 >= 0 )
    {
      *a4 = this[42];
      this[42] = a2;
      *((_DWORD *)this + 105) = 1;
    }
  }
  return (unsigned int)v7;
}
