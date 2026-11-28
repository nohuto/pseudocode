/*
 * XREFs of ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1804721A8
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1803AF604 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803D5334 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetARGBColorFromValue(DirectUI::Value *pv)
{
  unsigned int v2; // edi
  unsigned int v3; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(pv) == 9 )
  {
    return DirectUI::Value::GetFill(pv)->ref.cr;
  }
  else if ( DirectUI::Value::GetType(pv) == 1 )
  {
    DirectUI::Value::GetInt(pv);
    return (unsigned int)ARGBColorFromEnumI(v3);
  }
  return v2;
}
