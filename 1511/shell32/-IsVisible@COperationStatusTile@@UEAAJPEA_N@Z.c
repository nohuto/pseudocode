/*
 * XREFs of ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18035DF10
 * Callers:
 *     ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18035DEB0 (-IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x180362410 (-SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsVisible(COperationStatusTile *this, bool *a2)
{
  int v2; // eax
  bool v3; // cl

  *a2 = 0;
  v2 = *((_DWORD *)this + 46);
  if ( v2 )
  {
    v3 = *a2;
    if ( (unsigned int)(v2 - 13) > 2 )
      v3 = 1;
    *a2 = v3;
  }
  return 0LL;
}
