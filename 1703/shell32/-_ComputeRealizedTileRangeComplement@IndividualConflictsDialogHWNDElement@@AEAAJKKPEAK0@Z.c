/*
 * XREFs of ?_ComputeRealizedTileRangeComplement@IndividualConflictsDialogHWNDElement@@AEAAJKKPEAK0@Z @ 0x1803E6504
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803E9530 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_ComputeRealizedTileRangeComplement(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v6; // r10d
  unsigned int v7; // r11d
  int v8; // edx

  *a4 = 0;
  v6 = -2147024809;
  v7 = *((_DWORD *)this + 101);
  *a5 = 0;
  if ( a2 == v7 )
  {
    *a4 = v7 + a3;
    *a5 = *((_DWORD *)this + 100) - a3;
    return 0;
  }
  v8 = *((_DWORD *)this + 100);
  if ( a3 + a2 == v8 + v7 )
  {
    *a4 = v7;
    *a5 = v8 - a3;
    return 0;
  }
  return v6;
}
