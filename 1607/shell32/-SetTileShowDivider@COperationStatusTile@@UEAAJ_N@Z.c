/*
 * XREFs of ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x180164A50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164AD0 (-IsVisible@COperationStatusTile@@UEAAJPEA_N@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetTileShowDivider(DirectUI::Element **this, char a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // edx
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( (int)COperationStatusTile::IsVisible((COperationStatusTile *)this, &v9) >= 0 && v9 )
  {
    v5 = StrToID(L"eltDivider");
    Descendent = DirectUI::Element::FindDescendent(this[16], v5);
    v7 = 3;
    if ( !a2 )
      v7 = -3;
    return (unsigned int)DirectUI::Element::SetLayoutPos(Descendent, v7);
  }
  return v4;
}
