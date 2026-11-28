/*
 * XREFs of ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164E20
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180160A1C (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x18018EBF4 (-s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  char IsActiveState; // al
  _BYTE *v4; // r11
  int v6; // ecx
  int v7; // r10d

  IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 46));
  if ( !IsActiveState )
  {
    IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 44));
    if ( !IsActiveState )
      IsActiveState = v7 != v6;
  }
  *v4 = IsActiveState;
  return 0LL;
}
