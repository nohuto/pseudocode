/*
 * XREFs of ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18035DD00
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x18047B15C (-s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::IsActive(COperationStatusTile *this, bool *a2)
{
  char IsActiveState; // al
  _BYTE *v4; // r11
  int v5; // ecx
  int v6; // r10d

  IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 46));
  if ( !IsActiveState )
  {
    IsActiveState = CUICommandStateMachine::s_IsActiveState(*((unsigned int *)this + 44));
    if ( !IsActiveState )
      IsActiveState = v6 != v5;
  }
  *v4 = IsActiveState;
  return 0LL;
}
