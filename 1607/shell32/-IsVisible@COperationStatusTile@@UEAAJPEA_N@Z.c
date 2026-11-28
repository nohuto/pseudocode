/*
 * XREFs of ?IsVisible@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164AD0
 * Callers:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801613F8 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z @ 0x180164A50 (-SetTileShowDivider@COperationStatusTile@@UEAAJ_N@Z.c)
 *     ?IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164E60 (-IsOkToCloseMainWindow@COperationStatusTile@@UEAAJPEA_N@Z.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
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
