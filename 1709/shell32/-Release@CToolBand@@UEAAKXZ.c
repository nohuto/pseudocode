/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ @ 0x180028320
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180027940 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180027D00 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x180028310 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x180028BE0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18008CE00 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     CMenuBand_CreateInstance @ 0x18008D950 (CMenuBand_CreateInstance.c)
 *     ?Release@CToolBand@@WBA@EAAKXZ @ 0x18011EAE0 (-Release@CToolBand@@WBA@EAAKXZ.c)
 *     ?Release@CToolBand@@WBI@EAAKXZ @ 0x18011EAF0 (-Release@CToolBand@@WBI@EAAKXZ.c)
 *     ?Release@CToolBand@@WCA@EAAKXZ @ 0x18011EB00 (-Release@CToolBand@@WCA@EAAKXZ.c)
 *     ?Release@CToolBand@@WCI@EAAKXZ @ 0x18011EB10 (-Release@CToolBand@@WCI@EAAKXZ.c)
 *     ?Release@CToolBand@@WDA@EAAKXZ @ 0x18011EB20 (-Release@CToolBand@@WDA@EAAKXZ.c)
 *     ?Release@CToolBand@@WDI@EAAKXZ @ 0x18011EB30 (-Release@CToolBand@@WDI@EAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x180498670 (CQuickLinks_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180498DB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180499AB8 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180499B70 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18049A194 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18049A858 (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18049AACC (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18049B128 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
