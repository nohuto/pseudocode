/*
 * XREFs of ?s_IsActiveState@CUICommandStateMachine@@CA_NW4UI_VISIBLE_STATE@@@Z @ 0x18047B15C
 * Callers:
 *     ?IsActive@COperationStatusTile@@UEAAJPEA_N@Z @ 0x18035DD00 (-IsActive@COperationStatusTile@@UEAAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CUICommandStateMachine::s_IsActiveState(int a1)
{
  _DWORD *v1; // r8
  unsigned int v2; // edx
  char result; // al

  v1 = &unk_18069C6C0;
  v2 = 0;
  result = 1;
  do
  {
    if ( !result )
      break;
    if ( a1 == *v1 )
      result = 0;
    ++v2;
    ++v1;
  }
  while ( v2 < 4 );
  return result;
}
