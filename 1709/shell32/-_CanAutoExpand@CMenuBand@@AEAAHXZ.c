/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800282D0
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180026DB0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800275D0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x1800FF470 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180498A1C (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x1804990D0 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1804995A0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18049ADB4 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = SHWindowsPolicy(&POLID_AlwaysShowClassicMenu);
  v3 = 0;
  if ( !v2 )
    return (*((_DWORD *)this + 76) & 0x100) != 0;
  return v3;
}
