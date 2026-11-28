/*
 * XREFs of ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1804A47E4
 * Callers:
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1804A1FEC (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x1804A2FC0 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804A3630 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1804A3AC0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x1804A4604 (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804A60A0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804AB460 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

UINT_PTR __fastcall CMenuToolbarBase::_SetTimer(HWND *this, int a2)
{
  UINT_PTR v2; // rbx
  signed int v4; // r8d
  __int64 v5; // rcx
  WCHAR pszSrc[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( SystemParametersInfoW(0x6Au, 0, &g_lMenuPopupTimeout, 0) )
    goto LABEL_5;
  v4 = g_lMenuPopupTimeout;
  if ( g_lMenuPopupTimeout != -1 )
    goto LABEL_6;
  g_lMenuPopupTimeout = 4 * GetDoubleClickTime() / 5;
  if ( SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MenuShowDelay", 2u, pszSrc, 6u) < 0 )
  {
LABEL_5:
    v4 = g_lMenuPopupTimeout;
  }
  else
  {
    v4 = StrToIntW(pszSrc);
    g_lMenuPopupTimeout = v4;
  }
LABEL_6:
  if ( (_DWORD)v2 == 32771 )
    goto LABEL_19;
  if ( (_DWORD)v2 != 32776 )
  {
    if ( (_DWORD)v2 != 32777 )
    {
      if ( (_DWORD)v2 == 32778 )
      {
        v4 = 60000;
      }
      else if ( (_DWORD)v2 == 32779 )
      {
        v4 = 2 * GetDoubleClickTime();
      }
      return SetTimer(this[2], v2, v4, 0LL);
    }
LABEL_19:
    v4 *= 2;
    if ( v4 < 2000 )
      v4 = 2000;
    return SetTimer(this[2], v2, v4, 0LL);
  }
  if ( ((_BYTE)this[15] & 1) == 0 )
    return 1LL;
  v5 = *((_QWORD *)this[5] + 34);
  if ( !v5 || (*(_BYTE *)(v5 + 72) & 1) != 0 || ((_BYTE)this[15] & 0x20) != 0 )
    return 1LL;
  v4 *= 5;
  if ( v4 < 2000 )
    v4 = 2000;
  return SetTimer(this[2], v2, v4, 0LL);
}
