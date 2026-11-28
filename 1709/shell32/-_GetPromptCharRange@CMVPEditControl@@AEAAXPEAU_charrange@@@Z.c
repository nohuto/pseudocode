/*
 * XREFs of ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802C8624
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802C8A24 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1802C964C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1802C98D0 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CA844 (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CB144 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x1802CB318 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802CB8B8 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_GetPromptCharRange(CMVPEditControl *this, struct _charrange *a2)
{
  LONG v2; // edi
  LONG WindowTextLengthW; // eax
  const WCHAR *v6; // rcx

  v2 = 0;
  if ( *((char *)this + 704) >= 0 )
  {
    a2->cpMax = 0x7FFFFFFF;
    a2->cpMin = 0x7FFFFFFF;
  }
  else
  {
    WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 44));
    v6 = (const WCHAR *)*((_QWORD *)this + 80);
    a2->cpMax = WindowTextLengthW;
    if ( a2->cpMax - lstrlenW(v6) >= 0 )
      v2 = a2->cpMax - lstrlenW(*((LPCWSTR *)this + 80));
    a2->cpMin = v2;
  }
}
