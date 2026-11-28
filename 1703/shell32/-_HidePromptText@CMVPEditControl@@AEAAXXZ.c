/*
 * XREFs of ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CAC60
 * Callers:
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CB818 (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x1802CB88C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802CC5C4 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1802CDAF4 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x1802C8CB4 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CA868 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802CA8D4 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1802CCDCC (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x1802CD380 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1802CD3D4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_HidePromptText(CMVPEditControl *this)
{
  unsigned __int8 v2; // bp
  CMVPEditControl *v3; // rcx
  HWND v4; // rdi
  unsigned int v5; // ebx
  struct _charrange v6; // [rsp+30h] [rbp-28h] BYREF
  _charrange v7; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 80) )
  {
    v2 = *((_BYTE *)this + 704);
    if ( v2 >= 0x80u )
    {
      *((_BYTE *)this + 704) = v2 | 2;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v7);
      CMVPEditControl::_GetPromptCharRange(this, &v6);
      CMVPEditControl::_AdjustPosition(v3, &v7, v6.cpMin, v6.cpMax, 0);
      v4 = (HWND)*((_QWORD *)this + 44);
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      CMVPEditControl::_SelectPromptText(this);
      CMVPEditControl::_ReplaceSel(this, &pszPath, 0);
      CMVPEditControl::_SetSelEx(this, &v7);
      *((_BYTE *)this + 704) = *((_BYTE *)this + 704) & 0x7D | v2 & 2;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
