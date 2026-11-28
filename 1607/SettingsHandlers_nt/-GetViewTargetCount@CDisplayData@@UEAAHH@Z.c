/*
 * XREFs of ?GetViewTargetCount@CDisplayData@@UEAAHH@Z @ 0x1800DA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::GetViewTargetCount(CDisplayData *this, int a2, bool a3)
{
  if ( *((_BYTE *)this + 19) )
    return 1LL;
  else
    return *((unsigned int *)CDisplayData::_ViewDataFromViewIndex(this, a2, a3) + 1);
}
