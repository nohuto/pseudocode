/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ @ 0x180056ED0
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180053B30 (CMenuBand_CreateInstance.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180055070 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x180055F70 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180057280 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Release@CToolBand@@WBA@EAAKXZ @ 0x1801C13D0 (-Release@CToolBand@@WBA@EAAKXZ.c)
 *     ?Release@CToolBand@@WBI@EAAKXZ @ 0x1801C13E0 (-Release@CToolBand@@WBI@EAAKXZ.c)
 *     ?Release@CToolBand@@WCA@EAAKXZ @ 0x1801C13F0 (-Release@CToolBand@@WCA@EAAKXZ.c)
 *     ?Release@CToolBand@@WCI@EAAKXZ @ 0x1801C1400 (-Release@CToolBand@@WCI@EAAKXZ.c)
 *     ?Release@CToolBand@@WDA@EAAKXZ @ 0x1801C1410 (-Release@CToolBand@@WDA@EAAKXZ.c)
 *     ?Release@CToolBand@@WDI@EAAKXZ @ 0x1801C1420 (-Release@CToolBand@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x18050CEF0 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x180512BC0 (CQuickLinks_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180513320 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180513DC8 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180513E88 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x1805144F0 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x180514BA8 (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180514E28 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x1805154BC (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CToolBand::Release(CToolBand *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CToolBand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
