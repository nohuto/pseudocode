/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18011E5C8
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18011D410 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18011DAA0 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x180153ED0 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180543880 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x180543FF0 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1805445B0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180545F34 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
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
