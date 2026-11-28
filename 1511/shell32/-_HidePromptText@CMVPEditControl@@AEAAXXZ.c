/*
 * XREFs of ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18039C620
 * Callers:
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039D1DC (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18039D258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18039E058 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x18039F6CC (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18039A5A0 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039C1BC (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039C22C (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18039E8D4 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18039EEB4 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18039EF0C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_HidePromptText(CMVPEditControl *this)
{
  char v2; // al
  bool v3; // si
  CMVPEditControl *v4; // rcx
  HWND v5; // rdi
  unsigned int v6; // ebx
  struct _charrange v7; // [rsp+30h] [rbp-28h] BYREF
  _charrange v8; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 80) )
  {
    v2 = *((_BYTE *)this + 704);
    if ( v2 < 0 )
    {
      v3 = (*((_BYTE *)this + 704) & 2) != 0;
      *((_BYTE *)this + 704) = v2 | 2;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v8);
      CMVPEditControl::_GetPromptCharRange(this, &v7);
      CMVPEditControl::_AdjustPosition(v4, &v8, v7.cpMin, v7.cpMax, 0);
      v5 = (HWND)*((_QWORD *)this + 44);
      v6 = SendMessageW(v5, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_SelectPromptText(this);
      CMVPEditControl::_ReplaceSel(this, &pvParam, 0);
      CMVPEditControl::_SetSelEx(this, &v8);
      *((_BYTE *)this + 704) = *((_BYTE *)this + 704) & 0x7D | (2 * v3);
      SendMessageW(v5, 0xB9u, v6, 0LL);
    }
  }
}
