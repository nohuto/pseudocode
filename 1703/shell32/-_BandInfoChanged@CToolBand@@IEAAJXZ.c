/*
 * XREFs of ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x18002E77C
 * Callers:
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18002E50C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180185060 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18048F5E0 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18048FAA0 (-OnWinEvent@CToolbarBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z @ 0x180490350 (-SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z.c)
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180490840 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1804914E0 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_ToolbarChanged@CISFBand@@MEAAXXZ @ 0x180491840 (-_ToolbarChanged@CISFBand@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CToolBand::_BandInfoChanged(CToolBand *this)
{
  __int64 *v1; // rdx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_DWORD *)this + 23) != -1 )
  {
    LODWORD(v4) = *((_DWORD *)this + 23);
    LOWORD(v3) = 3;
    v1 = &v3;
  }
  return IUnknown_Exec(*((_QWORD *)this + 1), &IID_IDeskBand, 0LL, 0LL, v1, 0LL);
}
