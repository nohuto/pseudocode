/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x18015C780
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x18015C758 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18015C7C0 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18028E084 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

__int64 __fastcall CDefView::_ZoneCheckFrame(CDefView *this, unsigned int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int NeededSecurityAction; // eax

  v5 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
    return (unsigned int)CDefView::_ZoneCheck(this, a2, NeededSecurityAction);
  return v5;
}
