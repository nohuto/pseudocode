/*
 * XREFs of ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CAB90
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C5DB0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C60D0 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x1802C70C8 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802C8A24 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x1802CA9D8 (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x1802CAD10 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CB258 (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1802CB508 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1802CABF4 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 */

void __fastcall CMVPEditControl::_ReplaceSel(HWND *this, const unsigned __int16 *a2, int a3)
{
  WPARAM v3; // rsi
  const unsigned __int16 *v4; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 )
    v4 = &pszStart;
  if ( CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, v4) >= 0 )
    SendMessageW(this[44], 0xC2u, v3, (LPARAM)v4);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
}
