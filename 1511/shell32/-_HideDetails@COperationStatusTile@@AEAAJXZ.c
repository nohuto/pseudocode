/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x180366E88
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180362330 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180454B74 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_HideDetails(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  unsigned __int8 Descendent; // al
  struct DirectUI::Element *v4; // r8
  __int64 result; // rax
  unsigned __int16 v6; // ax
  unsigned __int8 v7; // al
  CopyTileAnimationUtils *v8; // rcx
  struct DirectUI::Element *v9; // r8

  v2 = StrToID(L"eltDetails");
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v2);
  result = CopyTileAnimationUtils::ShowAnimationElement(0LL, Descendent, v4);
  if ( (int)result >= 0 )
  {
    v6 = StrToID(L"eltProgressBarContainer");
    v7 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v6);
    LOBYTE(v8) = 1;
    return CopyTileAnimationUtils::ShowAnimationElement(v8, v7, v9);
  }
  return result;
}
