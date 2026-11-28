/*
 * XREFs of ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18035CA2C
 * Callers:
 *     ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18035AC90 (-_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18035CC38 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::_IsOneLocationAction(CProgressDialogUI *this, enum _SPACTION a2)
{
  unsigned int v2; // ecx

  v2 = 1;
  if ( (unsigned int)(a2 - 3) > 1 )
    return (unsigned int)(a2 - 9) <= 2;
  return v2;
}
