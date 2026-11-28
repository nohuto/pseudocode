/*
 * XREFs of ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180397488
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180394EC8 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18039A8D8 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::_AllowMakeDefault(__int64 a1, int a2)
{
  char v2; // bl
  int v3; // eax

  if ( *(_BYTE *)(a1 + 502) )
    return 0;
  v2 = 1;
  if ( a2 == 1 )
    return 0;
  v3 = *(_DWORD *)(a1 + 488);
  if ( (v3 & 0x40) == 0 )
    goto LABEL_6;
  if ( (v3 & 1) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 504) & 2) == 0 )
      return 0;
LABEL_6:
    if ( (v3 & 1) == 0 && (*(_BYTE *)(a1 + 504) & 2) == 0 )
      return v2;
  }
  if ( !(unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*(_QWORD *)(a1 + 232)) )
    return 0;
  return v2;
}
