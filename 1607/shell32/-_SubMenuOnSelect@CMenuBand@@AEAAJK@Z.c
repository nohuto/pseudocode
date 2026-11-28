/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180515498
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180054C30 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x180257380 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180512F84 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x180513CB0 (-OnSelect@CMenuBand@@UEAAJK@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18051F394 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x18051F650 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x1805200AC (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x1805201A0 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1805209B0 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180520E40 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180526540 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::_SubMenuOnSelect(CMenuBand *this, unsigned int a2)
{
  struct IUnknown *v2; // r8

  v2 = (struct IUnknown *)*((_QWORD *)this + 39);
  if ( *((_QWORD *)this + 40) )
    v2 = (struct IUnknown *)*((_QWORD *)this + 40);
  return IUnknown_OnSelect(v2, a2, (const struct _GUID *)v2);
}
